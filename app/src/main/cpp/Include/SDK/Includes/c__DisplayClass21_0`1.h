#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass21_0$1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass21_0`1", BNM::Image("PlayFab.dll"));
		}
		
		/* @brief Orig Type: System.Action`1<PlayFab.ClientModels.ExecuteCloudScriptResult> */
		template <typename T = void* /*GENERICTYPE*/> T resultCallback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("resultCallback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<PlayFab.ClientModels.ExecuteCloudScriptResult> */
		void set_resultCallback(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("resultCallback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ExecuteCloudScriptb__0(BNM::IL2CPP::Il2CppObject* wrappedResult) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<ExecuteCloudScript>b__0", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](wrappedResult);
		}
		
	};
}
