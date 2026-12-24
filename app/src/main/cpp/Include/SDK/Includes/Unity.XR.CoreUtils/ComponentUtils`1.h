#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			class ComponentUtils$1

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.CoreUtils", "ComponentUtils`1", BNM::Image("Unity.XR.CoreUtils.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.List`1<T> */
				template <typename T = void* /*GENERICTYPE*/> static T k_RetrievalList() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_RetrievalList");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<T> */
				static void set_k_RetrievalList(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("k_RetrievalList");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: T */
				template <typename T = void*> static T GetComponent(BNM::IL2CPP::Il2CppObject* gameObject) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponent", 1);
					return __bnm__method__(gameObject);
				}
				/* @brief Orig Type: T */
				template <typename T = void*> static T GetComponentInChildren(BNM::IL2CPP::Il2CppObject* gameObject) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponentInChildren", 1);
					return __bnm__method__(gameObject);
				}
				
			};
		}
	}
}
