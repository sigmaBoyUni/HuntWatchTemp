#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace GroupsModels {
		class IsMemberResponse : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.GroupsModels", "IsMemberResponse", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsMember() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsMember");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_IsMember(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("IsMember");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
