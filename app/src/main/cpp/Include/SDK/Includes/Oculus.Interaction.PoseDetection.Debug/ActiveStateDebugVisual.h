#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace PoseDetection {
			namespace Debug {
				class ActiveStateDebugVisual : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Interaction.PoseDetection.Debug", "ActiveStateDebugVisual", BNM::Image("Oculus.Interaction.dll"));
					}
					
					/* @brief Orig Type: UnityEngine.Object */
					template <typename T = BNM::UnityEngine::Object*> T _activeState() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_activeState");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Object */
					void set__activeState(BNM::UnityEngine::Object* value) {
						static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_activeState");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Oculus.Interaction.IActiveState */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $ActiveState$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ActiveState$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Oculus.Interaction.IActiveState */
					void set_$ActiveState$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$ActiveState$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Renderer */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _target() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_target");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Renderer */
					void set__target(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_target");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Color */
					template <typename T = BNM::Structures::Unity::Color> T _normalColor() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_normalColor");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Color */
					void set__normalColor(BNM::Structures::Unity::Color value) {
						static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("_normalColor");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Color */
					template <typename T = BNM::Structures::Unity::Color> T _activeColor() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_activeColor");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Color */
					void set__activeColor(BNM::Structures::Unity::Color value) {
						static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("_activeColor");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Material */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _material() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_material");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Material */
					void set__material(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_material");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T _lastActiveValue() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lastActiveValue");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set__lastActiveValue(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_lastActiveValue");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: Oculus.Interaction.IActiveState */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ActiveState() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ActiveState", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_ActiveState(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ActiveState", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Awake() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnDestroy() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Update() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetMaterialColor(BNM::Structures::Unity::Color activeColor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMaterialColor", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](activeColor);
					}
					
				};
			}
		}
	}
}
