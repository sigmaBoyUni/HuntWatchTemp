#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class IOverridesSerializationFormat
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "IOverridesSerializationFormat", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			
			/* @brief Orig Type: Sirenix.Serialization.DataFormat */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetFormatToSerializeAs(bool isPlayer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFormatToSerializeAs", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](isPlayer);
			}
			
		};
	}
}
