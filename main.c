// Calculadora de IMC (Índice de Masa Corporal)
// Raul Santos
// 25-noviembre-2025
// version 2.0
#include <stdio.h>

// Función para mostrar el encabezado
void mostrarEncabezado() {
    printf("\n");
    printf("╔════════════════════════════════════════════════╗\n");
    printf("║     CALCULADORA DE IMC                         ║\n");
    printf("║     (Índice de Masa Corporal)                  ║\n");
    printf("╚════════════════════════════════════════════════╝\n");
    printf("\n");
}

// Función para interpretar el IMC
void interpretarIMC(float imc) {
    printf("\n╔════════════════════════════════════════════════╗\n");
    printf("║  RESULTADO                                     ║\n");
    printf("╠════════════════════════════════════════════════╣\n");
    printf("║  Tu IMC es: %.2f                               \n", imc);
    printf("║                                                ║\n");
    printf("║  Clasificación: ");

    if (imc < 18.5) {
        printf("Bajo peso                    ║\n");
        printf("║  📊 Recomendación: Consulta a un nutricionista ║\n");
    } else if (imc >= 18.5 && imc < 25) {
        printf("Peso normal              ║\n");
        printf("║  ✅ ¡Excelente! Mantén tu estilo de vida       ║\n");
    } else if (imc >= 25 && imc < 30) {
        printf("Sobrepeso                    ║\n");
        printf("║  ⚠️  Considera mejorar tu alimentación         ║\n");
    } else if (imc >= 30 && imc < 35) {
        printf("Obesidad Grado I         ║\n");
        printf("║  ⚠️  Consulta a un profesional de la salud     ║\n");
    } else if (imc >= 35 && imc < 40) {
        printf("Obesidad Grado II        ║\n");
        printf("║  🚨 Es importante consultar a un médico        ║\n");
    } else {
        printf("Obesidad Grado III       ║\n");
        printf("║  🚨 Consulta urgente con un médico             ║\n");
    }

    printf("╚════════════════════════════════════════════════╝\n");
    printf("\n");
}

int main(void) {
    float peso, altura, imc;
    char continuar;

    do {
        // Mostrar encabezado
        mostrarEncabezado();

        // Solicitar peso
        printf("Por favor, ingresa tu información:\n\n");
        printf("  Peso (en kilogramos): ");
        scanf("%f", &peso);

        // Validar peso
        while (peso <= 0 || peso > 500) {
            printf("  ⚠️  Peso inválido. Ingresa un valor entre 1 y 500 kg: ");
            scanf("%f", &peso);
        }

        // Solicitar altura
        printf("  Altura (en metros, ej: 1.75): ");
        scanf("%f", &altura);

        // Validar altura
        while (altura <= 0 || altura > 3.0) {
            printf("  ⚠️  Altura inválida. Ingresa un valor entre 0.5 y 3.0 m: ");
            scanf("%f", &altura);
        }

        // Calcular IMC
        imc = peso / (altura * altura);

        // Mostrar resultado
        interpretarIMC(imc);

        // Mostrar tabla de referencia
        printf("📋 TABLA DE REFERENCIA IMC:\n");
        printf("   ─────────────────────────────────\n");
        printf("   Bajo peso:       < 18.5\n");
        printf("   Normal:          18.5 - 24.9\n");
        printf("   Sobrepeso:       25.0 - 29.9\n");
        printf("   Obesidad I:      30.0 - 34.9\n");
        printf("   Obesidad II:     35.0 - 39.9\n");
        printf("   Obesidad III:    ≥ 40.0\n");
        printf("   ─────────────────────────────────\n\n");

        // Preguntar si desea continuar
        printf("¿Deseas calcular otro IMC? (s/n): ");
        scanf(" %c", &continuar);
        printf("\n");

    } while (continuar == 's' || continuar == 'S');

    printf("¡Gracias por usar la Calculadora de IMC! 👋\n\n");

    return 0;
}