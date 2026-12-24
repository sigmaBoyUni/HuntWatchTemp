#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			class CollectionExtensions

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.CoreUtils", "CollectionExtensions", BNM::Image("Unity.XR.CoreUtils.dll"));
				}
				
				/* @brief Orig Type: System.Text.StringBuilder */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T k_String() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_String");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Text.StringBuilder */
				static void set_k_String(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("k_String");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T Stringify(void* /*GENERICTYPE*/ collection) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Stringify", 1);
					return __bnm__method__(collection);
				}
				
			};
		}
	}
}
