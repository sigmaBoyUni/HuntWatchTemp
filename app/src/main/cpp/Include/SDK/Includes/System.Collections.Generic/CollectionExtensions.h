#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Collections {
		namespace Generic {
			class CollectionExtensions

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Collections.Generic", "CollectionExtensions", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: TValue */
				template <typename T = void*> static T GetValueOrDefault(void* /*GENERICTYPE*/ dictionary, void* key) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValueOrDefault", 2);
					return __bnm__method__(dictionary, key);
				}
				/* @brief Orig Type: TValue */
				template <typename T = void*> static T GetValueOrDefault_1(void* /*GENERICTYPE*/ dictionary, void* key, void* defaultValue) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValueOrDefault", 3);
					return __bnm__method__(dictionary, key, defaultValue);
				}
				
			};
		}
	}
}
