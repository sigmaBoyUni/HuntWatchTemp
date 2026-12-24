#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace MultiplayerModels {
		class ListTitleMultiplayerServersQuotaChangesResponse : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.MultiplayerModels", "ListTitleMultiplayerServersQuotaChangesResponse", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<PlayFab.MultiplayerModels.QuotaChange> */
			template <typename T = void* /*GENERICTYPE*/> T Changes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Changes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<PlayFab.MultiplayerModels.QuotaChange> */
			void set_Changes(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Changes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
