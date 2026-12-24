#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace SharedModels {
		class PlayFabLoginResultCommon : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.SharedModels", "PlayFabLoginResultCommon", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: PlayFab.PlayFabAuthenticationContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T AuthenticationContext() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AuthenticationContext");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.PlayFabAuthenticationContext */
			void set_AuthenticationContext(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("AuthenticationContext");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
