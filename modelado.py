import trimesh
import numpy as np

# 1. Crear la estructura principal del edificio (Estilo moderno/bloque)
# Dimensiones aproximadas: ancho=40m, largo=60m, alto=20m
building_mesh = trimesh.creation.box(extents=[40, 60, 20])

# Asignar un color gris claro/vidrio al edificio
building_mesh.visual.face_colors = [210, 215, 220, 255] 

# Mover el edificio para que la base esté en el suelo (Z = 0)
building_mesh.apply_translation([0, 0, 10])

# Inicializar la escena 3D
scene = trimesh.Scene()
scene.add_geometry(building_mesh)

# 2. Diseñar y añadir los paneles solares en la azotea
# Dimensiones de cada panel: 2m x 3m x 0.1m
panel_color = [25, 45, 90, 255] # Azul oscuro fotovoltaico

# Crear una distribución de paneles (filas y columnas)
# La azotea está a Z = 20
for x in range(-16, 17, 5):      # Espaciado en el eje X
    for y in range(-24, 25, 6):  # Espaciado en el eje Y
        
        # Crear la geometría del panel individual
        panel = trimesh.creation.box(extents=[2.5, 1.5, 0.08])
        panel.visual.face_colors = panel_color
        
        # Inclinar el panel un poco (ej. 15 grados) para simular la orientación solar
        rotation_matrix = trimesh.transformations.rotation_matrix(
            np.radians(15), [1, 0, 0]
        )
        panel.apply_transform(rotation_matrix)
        
        # Posicionar el panel sobre la azotea (Z = 20 + un pequeño margen)
        panel.apply_translation([x, y, 20.2])
        
        # Añadir a la escena
        scene.add_geometry(panel)

# 3. Exportar a formato GLB
output_filename = "warszawa_business_garden_solar.glb"
scene.export(output_filename)

print(f"¡Listo! El archivo '{output_filename}' ha sido creado en tu carpeta actual.")