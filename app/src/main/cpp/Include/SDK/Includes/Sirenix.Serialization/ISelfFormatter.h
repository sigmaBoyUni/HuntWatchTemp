#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class ISelfFormatter
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "ISelfFormatter", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Serialize(BNM::IL2CPP::Il2CppObject* writer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Serialize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](writer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Deserialize(BNM::IL2CPP::Il2CppObject* reader) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Deserialize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reader);
			}
			
		};
	}
}
