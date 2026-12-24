#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class RayInteractable : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "RayInteractable", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T _surface() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_surface");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Object */
			void set__surface(BNM::UnityEngine::Object* value) {
				static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_surface");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.Surfaces.ISurface */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $Surface$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Surface$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.Surfaces.ISurface */
			void set_$Surface$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Surface$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T _selectSurface() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_selectSurface");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Object */
			void set__selectSurface(BNM::UnityEngine::Object* value) {
				static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_selectSurface");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.Surfaces.ISurface */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T SelectSurface() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SelectSurface");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.Surfaces.ISurface */
			void set_SelectSurface(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("SelectSurface");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T _movementProvider() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_movementProvider");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Object */
			void set__movementProvider(BNM::UnityEngine::Object* value) {
				static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_movementProvider");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.IMovementProvider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $MovementProvider$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$MovementProvider$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.IMovementProvider */
			void set_$MovementProvider$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$MovementProvider$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _tiebreakerScore() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_tiebreakerScore");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__tiebreakerScore(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_tiebreakerScore");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Oculus.Interaction.Surfaces.ISurface */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Surface() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Surface", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Surface(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Surface", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Oculus.Interaction.IMovementProvider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_MovementProvider() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MovementProvider", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_MovementProvider(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MovementProvider", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_TiebreakerScore() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TiebreakerScore", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_TiebreakerScore(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TiebreakerScore", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Awake() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Start() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Raycast(BNM::Structures::Unity::Ray ray, BNM::IL2CPP::Il2CppObject** hit, BNM::IL2CPP::Il2CppObject* maxDistance, bool selectSurface) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Raycast", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ray, hit, maxDistance, selectSurface);
			}
			/* @brief Orig Type: Oculus.Interaction.IMovement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GenerateMovement(BNM::IL2CPP::Il2CppObject* to, BNM::IL2CPP::Il2CppObject* source) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateMovement", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](to, source);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAllRayInteractable(BNM::IL2CPP::Il2CppObject* surface) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllRayInteractable", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](surface);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectSurface(BNM::IL2CPP::Il2CppObject* surface) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectSurface", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](surface);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalSelectSurface(BNM::IL2CPP::Il2CppObject* surface) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalSelectSurface", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](surface);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalMovementProvider(BNM::IL2CPP::Il2CppObject* provider) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalMovementProvider", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Startb__17_0() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<Start>b__17_0", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
