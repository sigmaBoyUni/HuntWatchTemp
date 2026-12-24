#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace UIR {
			class BasicNode$1 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.UIR", "BasicNode`1", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.UIElements.UIR.BasicNode`1<T> */
				template <typename T = void* /*GENERICTYPE*/> T next() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("next");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.UIR.BasicNode`1<T> */
				void set_next(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("next");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: T */
				template <typename T = void*> T data() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("data");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: T */
				void set_data(void* value) {
					static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("data");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AppendTo(void* first) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AppendTo", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](first);
				}
				
			};
		}
	}
}
