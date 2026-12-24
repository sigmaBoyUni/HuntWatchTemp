#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass21_0 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass21_0", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.Net.Security.LocalCertificateSelectionCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T callback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("callback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Net.Security.LocalCertificateSelectionCallback */
		void set_callback(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("callback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Net.Security.SslStream */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $$4__this() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$$4__this");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Net.Security.SslStream */
		void set_$$4__this(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$$4__this");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T SetAndVerifySelectionCallbackb__0(BNM::Structures::Mono::String* t, BNM::IL2CPP::Il2CppObject* lc, BNM::IL2CPP::Il2CppObject* rc, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* ai) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<SetAndVerifySelectionCallback>b__0", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](t, lc, rc, ai);
		}
		
	};
}
