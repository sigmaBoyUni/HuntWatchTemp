#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			class BoundsExtensions

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.CoreUtils", "BoundsExtensions", BNM::Image("Unity.XR.CoreUtils.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T ContainsCompletely(BNM::IL2CPP::Il2CppObject* outerBounds, BNM::IL2CPP::Il2CppObject* innerBounds) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContainsCompletely", 2);
					return __bnm__method__(outerBounds, innerBounds);
				}
				
			};
		}
	}
}
