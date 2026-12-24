#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		class InputActionReference : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.InputSystem", "InputActionReference", BNM::Image("Unity.InputSystem.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionAsset */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Asset() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Asset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.InputActionAsset */
			void set_m_Asset(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Asset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_ActionId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ActionId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_ActionId(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_ActionId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputAction */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Action() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Action");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.InputAction */
			void set_m_Action(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Action");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionAsset */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_asset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_asset", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputAction */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_action() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_action", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Set(BNM::IL2CPP::Il2CppObject* action) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Set", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Set_1(BNM::IL2CPP::Il2CppObject* asset, BNM::Structures::Mono::String* mapName, BNM::Structures::Mono::String* actionName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Set", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](asset, mapName, actionName);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetInternal(BNM::IL2CPP::Il2CppObject* asset, BNM::IL2CPP::Il2CppObject* action) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetInternal", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](asset, action);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetDisplayName(BNM::IL2CPP::Il2CppObject* action) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDisplayName", 1);
				return __bnm__method__(action);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToDisplayName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToDisplayName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputAction */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T op_Implicit(UnityEngine::InputSystem::InputActionReference* reference) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
				return __bnm__method__(reference);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
			template <typename T = UnityEngine::InputSystem::InputActionReference*> static T Create(BNM::IL2CPP::Il2CppObject* action) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 1);
				return __bnm__method__(action);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputAction */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ToInputAction() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInputAction", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
