#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass20_0 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass20_0", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T msgReceived() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("msgReceived");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_msgReceived(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("msgReceived");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T BlockUntilRecvMsgb__0(BNM::IL2CPP::Il2CppObject* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<BlockUntilRecvMsg>b__0", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
		}
		
	};
}
