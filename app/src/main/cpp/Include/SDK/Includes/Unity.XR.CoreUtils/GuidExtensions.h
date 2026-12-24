#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			class GuidExtensions

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.CoreUtils", "GuidExtensions", BNM::Image("Unity.XR.CoreUtils.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Decompose(BNM::IL2CPP::Il2CppObject* guid, BNM::IL2CPP::Il2CppObject** low, BNM::IL2CPP::Il2CppObject** high) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Decompose", 3);
					return __bnm__method__(guid, low, high);
				}
				
			};
		}
	}
}
