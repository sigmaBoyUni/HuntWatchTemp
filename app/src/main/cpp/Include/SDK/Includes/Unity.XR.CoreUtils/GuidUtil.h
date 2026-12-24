#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			class GuidUtil

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.CoreUtils", "GuidUtil", BNM::Image("Unity.XR.CoreUtils.dll"));
				}
				
				
				/* @brief Orig Type: System.Guid */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T Compose(BNM::Types::ulong low, BNM::Types::ulong high) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compose", 2);
					return __bnm__method__(low, high);
				}
				
			};
		}
	}
}
