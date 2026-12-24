#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		class InputInteraction

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.InputSystem", "InputInteraction", BNM::Image("Unity.InputSystem.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.TypeTable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_Interactions() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Interactions");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Utilities.TypeTable */
			static void set_s_Interactions(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_Interactions");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> static T GetValueType(BNM::MonoType* interactionType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValueType", 1);
				return __bnm__method__(interactionType);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetDisplayName(BNM::Structures::Mono::String* interaction) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDisplayName", 1);
				return __bnm__method__(interaction);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetDisplayName_1(BNM::MonoType* interactionType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDisplayName", 1);
				return __bnm__method__(interactionType);
			}
			
		};
	}
}
