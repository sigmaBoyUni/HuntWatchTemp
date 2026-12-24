#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace GroupsModels {
		class ListMembershipResponse : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.GroupsModels", "ListMembershipResponse", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<PlayFab.GroupsModels.GroupWithRoles> */
			template <typename T = void* /*GENERICTYPE*/> T Groups() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Groups");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<PlayFab.GroupsModels.GroupWithRoles> */
			void set_Groups(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Groups");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
