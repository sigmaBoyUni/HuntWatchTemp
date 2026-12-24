#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			namespace Datums {
				class IntDatum : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Unity.XR.CoreUtils.Datums", "IntDatum", BNM::Image("Unity.XR.CoreUtils.dll"));
					}
					
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetValueRounded(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetValueRounded", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					
				};
			}
		}
	}
}
