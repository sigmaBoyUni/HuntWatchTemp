#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		class InputProcessor : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.InputSystem", "InputProcessor", BNM::Image("Unity.InputSystem.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.TypeTable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_Processors() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Processors");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Utilities.TypeTable */
			static void set_s_Processors(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_Processors");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ProcessAsObject(BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* control) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessAsObject", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, control);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Process(void* /*POINTER*/ buffer, int bufferSize, BNM::IL2CPP::Il2CppObject* control) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Process", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, bufferSize, control);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> static T GetValueTypeFromType(BNM::MonoType* processorType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValueTypeFromType", 1);
				return __bnm__method__(processorType);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputProcessor/CachingPolicy */
			template <typename T = int> T get_cachingPolicy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_cachingPolicy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
