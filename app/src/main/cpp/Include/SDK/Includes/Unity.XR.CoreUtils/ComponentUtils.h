#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			class ComponentUtils

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.CoreUtils", "ComponentUtils", BNM::Image("Unity.XR.CoreUtils.dll"));
				}
				
				
				/* @brief Orig Type: T */
				template <typename T = void*> static T GetOrAddIf(BNM::IL2CPP::Il2CppObject* gameObject, bool $add) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOrAddIf", 2);
					return __bnm__method__(gameObject, $add);
				}
				
			};
		}
	}
}
