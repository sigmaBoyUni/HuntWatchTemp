#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class RequestCallback : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "RequestCallback", BNM::Image("Oculus.Platform.dll"));
		}
		
		/* @brief Orig Type: Oculus.Platform.Message/Callback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T messageCallback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("messageCallback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Oculus.Platform.Message/Callback */
		void set_messageCallback(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("messageCallback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T HandleMessage(BNM::IL2CPP::Il2CppObject* msg) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleMessage", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](msg);
		}
		
	};
}
