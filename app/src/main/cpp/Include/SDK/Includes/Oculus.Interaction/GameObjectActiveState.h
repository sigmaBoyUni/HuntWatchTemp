#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class GameObjectActiveState : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "GameObjectActiveState", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.GameObject */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _sourceGameObject() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_sourceGameObject");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.GameObject */
			void set__sourceGameObject(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_sourceGameObject");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _sourceActiveSelf() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_sourceActiveSelf");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__sourceActiveSelf(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_sourceActiveSelf");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_SourceActiveSelf() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SourceActiveSelf", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_SourceActiveSelf(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SourceActiveSelf", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Start() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_Active() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Active", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAllGameObjectActiveState(BNM::IL2CPP::Il2CppObject* sourceGameObject) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllGameObjectActiveState", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourceGameObject);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectSourceGameObject(BNM::IL2CPP::Il2CppObject* sourceGameObject) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectSourceGameObject", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourceGameObject);
			}
			
		};
	}
}
