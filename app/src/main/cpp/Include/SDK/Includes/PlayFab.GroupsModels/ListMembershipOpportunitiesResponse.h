#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace GroupsModels {
		class ListMembershipOpportunitiesResponse : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.GroupsModels", "ListMembershipOpportunitiesResponse", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<PlayFab.GroupsModels.GroupApplication> */
			template <typename T = void* /*GENERICTYPE*/> T Applications() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Applications");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<PlayFab.GroupsModels.GroupApplication> */
			void set_Applications(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Applications");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<PlayFab.GroupsModels.GroupInvitation> */
			template <typename T = void* /*GENERICTYPE*/> T Invitations() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Invitations");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<PlayFab.GroupsModels.GroupInvitation> */
			void set_Invitations(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Invitations");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
