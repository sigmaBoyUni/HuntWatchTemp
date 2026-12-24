#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		class Message$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Platform", "Message`1", BNM::Image("Oculus.Platform.dll"));
			}
			
			/* @brief Orig Type: T */
			template <typename T = void*> T data() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("data");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: T */
			void set_data(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("data");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: T */
			template <typename T = void*> T get_Data() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Data", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: T */
			template <typename T = void*> T GetDataFromMessage(BNM::Types::nuint c_message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDataFromMessage", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](c_message);
			}
			
		};
	}
}
