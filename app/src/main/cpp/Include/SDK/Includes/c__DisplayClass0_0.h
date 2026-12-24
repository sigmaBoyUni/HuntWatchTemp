#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass0_0 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass0_0", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.Net.Security.RemoteCertificateValidationCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T callback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("callback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Net.Security.RemoteCertificateValidationCallback */
		void set_callback(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("callback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T PublicToMonob__0(BNM::Structures::Mono::String* h, BNM::IL2CPP::Il2CppObject* c, BNM::IL2CPP::Il2CppObject* ch, int e) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<PublicToMono>b__0", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](h, c, ch, e);
		}
		
	};
}
