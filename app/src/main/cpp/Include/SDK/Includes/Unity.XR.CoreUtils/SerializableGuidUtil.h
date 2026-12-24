#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			class SerializableGuidUtil

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.CoreUtils", "SerializableGuidUtil", BNM::Image("Unity.XR.CoreUtils.dll"));
				}
				
				
				/* @brief Orig Type: Unity.XR.CoreUtils.SerializableGuid */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T Create(BNM::IL2CPP::Il2CppObject* guid) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 1);
					return __bnm__method__(guid);
				}
				
			};
		}
	}
}
