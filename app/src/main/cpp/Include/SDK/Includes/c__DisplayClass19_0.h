#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass19_0 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass19_0", BNM::Image("PhotonUnityNetworking.dll"));
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T name() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("name");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_name(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("name");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T DoesParameterSynchronizeTypeExistb__0(BNM::IL2CPP::Il2CppObject* item) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<DoesParameterSynchronizeTypeExist>b__0", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
		}
		
	};
}
