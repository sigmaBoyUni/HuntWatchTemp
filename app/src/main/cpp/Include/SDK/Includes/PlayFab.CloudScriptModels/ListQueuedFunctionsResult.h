#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace CloudScriptModels {
		class ListQueuedFunctionsResult : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.CloudScriptModels", "ListQueuedFunctionsResult", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<PlayFab.CloudScriptModels.QueuedFunctionModel> */
			template <typename T = void* /*GENERICTYPE*/> T Functions() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Functions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<PlayFab.CloudScriptModels.QueuedFunctionModel> */
			void set_Functions(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Functions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
