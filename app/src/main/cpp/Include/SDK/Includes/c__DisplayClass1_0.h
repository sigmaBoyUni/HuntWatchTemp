#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass1_0 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass1_0", BNM::Image("VoiceSDK.Runtime.dll"));
		}
		
		/* @brief Orig Type: System.Action`1<System.String> */
		template <typename T = void* /*GENERICTYPE*/> T permissionGrantedCallback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("permissionGrantedCallback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<System.String> */
		void set_permissionGrantedCallback(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("permissionGrantedCallback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RequestMicPermissionb__0(BNM::Structures::Mono::String* s) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<RequestMicPermission>b__0", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s);
		}
		
	};
}
