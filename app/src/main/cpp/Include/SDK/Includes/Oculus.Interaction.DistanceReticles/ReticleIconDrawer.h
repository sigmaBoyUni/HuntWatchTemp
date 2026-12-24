#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace DistanceReticles {
			class ReticleIconDrawer : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.DistanceReticles", "ReticleIconDrawer", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _distanceInteractor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_distanceInteractor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__distanceInteractor(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_distanceInteractor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.IDistanceInteractor */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $DistanceInteractor$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$DistanceInteractor$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.IDistanceInteractor */
				void set_$DistanceInteractor$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$DistanceInteractor$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.MeshRenderer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _renderer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_renderer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.MeshRenderer */
				void set__renderer(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_renderer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _centerEye() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_centerEye");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Transform */
				void set__centerEye(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_centerEye");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Texture */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _defaultIcon() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_defaultIcon");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Texture */
				void set__defaultIcon(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_defaultIcon");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _constantScreenSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_constantScreenSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__constantScreenSize(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_constantScreenSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T _originalScale() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_originalScale");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector3 */
				void set__originalScale(BNM::Structures::Unity::Vector3 value) {
					static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("_originalScale");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.IInteractorView */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $Interactor$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Interactor$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.IInteractorView */
				void set_$Interactor$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Interactor$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Oculus.Interaction.IDistanceInteractor */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_DistanceInteractor() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DistanceInteractor", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_DistanceInteractor(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DistanceInteractor", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.Texture */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_DefaultIcon() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DefaultIcon", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_DefaultIcon(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DefaultIcon", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_ConstantScreenSize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ConstantScreenSize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ConstantScreenSize(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ConstantScreenSize", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Oculus.Interaction.IInteractorView */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Interactor() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Interactor", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Interactor(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Interactor", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.Component */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_InteractableComponent() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InteractableComponent", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnValidate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnValidate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Draw(BNM::IL2CPP::Il2CppObject* dataIcon) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Draw", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dataIcon);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Align(BNM::IL2CPP::Il2CppObject* data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Align", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Hide() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Hide", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllReticleIconDrawer(BNM::IL2CPP::Il2CppObject* distanceInteractor, BNM::IL2CPP::Il2CppObject* centerEye, BNM::IL2CPP::Il2CppObject* renderer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllReticleIconDrawer", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](distanceInteractor, centerEye, renderer);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectDistanceInteractor(BNM::IL2CPP::Il2CppObject* distanceInteractor) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectDistanceInteractor", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](distanceInteractor);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectCenterEye(BNM::IL2CPP::Il2CppObject* centerEye) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectCenterEye", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](centerEye);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectRenderer(BNM::IL2CPP::Il2CppObject* renderer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectRenderer", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](renderer);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Startb__24_0() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<Start>b__24_0", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
