#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		class Request$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Platform", "Request`1", BNM::Image("Oculus.Platform.dll"));
			}
			
			/* @brief Orig Type: Oculus.Platform.Message`1/Callback<T> */
			template <typename T = void* /*GENERICTYPE*/> T callback_() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("callback_");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Platform.Message`1/Callback<T> */
			void set_callback_(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("callback_");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Oculus.Platform.Request`1<T> */
			template <typename T = void* /*GENERICTYPE*/> T OnComplete(void* /*GENERICTYPE*/ callback) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnComplete", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleMessage(BNM::IL2CPP::Il2CppObject* msg) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleMessage", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](msg);
			}
			
		};
	}
}
