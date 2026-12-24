#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace AuthenticationModels {
		class AuthenticateCustomIdResult : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.AuthenticationModels", "AuthenticateCustomIdResult", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: PlayFab.AuthenticationModels.EntityTokenResponse */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T EntityToken() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EntityToken");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.AuthenticationModels.EntityTokenResponse */
			void set_EntityToken(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("EntityToken");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T NewlyCreated() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NewlyCreated");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_NewlyCreated(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("NewlyCreated");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
