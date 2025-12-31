import matplotlib.pyplot as plt
import numpy as np

tempo = list(map(float, input().split()))
tamanho_entrada = list(map(int, input().split()))

plt.plot(tempo, tamanho_entrada, marker="o", color="blue") 
plt.title("Gráfico") 
plt.xlabel("Tempo") 
plt.ylabel("Tamanho da entrada") 
plt.savefig("/workspaces/teste/grafico.png")