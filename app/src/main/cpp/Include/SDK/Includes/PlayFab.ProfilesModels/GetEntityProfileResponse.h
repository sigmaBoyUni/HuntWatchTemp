#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace ProfilesModels {
		class GetEntityProfileResponse : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.ProfilesModels", "GetEntityProfileResponse", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: PlayFab.ProfilesModels.EntityProfileBody */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Profile() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Profile");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.ProfilesModels.EntityProfileBody */
			void set_Profile(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Profile");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
