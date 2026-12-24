#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass46_0 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass46_0", BNM::Image("Meta.WitAi.TTS.dll"));
		}
		
		/* @brief Orig Type: System.Type */
		template <typename T = BNM::MonoType*> T baseType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("baseType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Type */
		void set_baseType(BNM::MonoType* value) {
			static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("baseType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T GetVoiceSettingsFieldsb__0(BNM::IL2CPP::Il2CppObject* field) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<GetVoiceSettingsFields>b__0", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](field);
		}
		
	};
}
