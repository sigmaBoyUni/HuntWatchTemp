#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		class MessageWithDataStoreUnderPrivateUserDataStore : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Platform", "MessageWithDataStoreUnderPrivateUserDataStore", BNM::Image("Oculus.Platform.dll"));
			}
			
			
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
			template <typename T = void* /*GENERICTYPE*/> T GetDataStore() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDataStore", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
			template <typename T = void* /*GENERICTYPE*/> T GetDataFromMessage(BNM::Types::nuint c_message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDataFromMessage", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](c_message);
			}
			
		};
	}
}
