#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass31_0 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass31_0", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.Net.FtpControlStream */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $$4__this() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$$4__this");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Net.FtpControlStream */
		void set_$$4__this(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$$4__this");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Net.TlsStream */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T tlsStream() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tlsStream");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Net.TlsStream */
		void set_tlsStream(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("tlsStream");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T PipelineCallbackb__0(BNM::IL2CPP::Il2CppObject* ar) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<PipelineCallback>b__0", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ar);
		}
		
	};
}
