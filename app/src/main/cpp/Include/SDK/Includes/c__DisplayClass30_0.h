#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass30_0 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass30_0", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T headerValue() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("headerValue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_headerValue(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("headerValue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ParseAndValidateConnectResponseAsyncb__0(BNM::Structures::Mono::String* requested) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<ParseAndValidateConnectResponseAsync>b__0", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requested);
		}
		
	};
}
