#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass117_0 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass117_0", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: PlayFab.ClientModels.GetUserInventoryResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T result() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("result");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: PlayFab.ClientModels.GetUserInventoryResult */
		void set_result(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("result");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: GorillaNetworking.CosmeticsController */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $$4__this() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$$4__this");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: GorillaNetworking.CosmeticsController */
		void set_$$4__this(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$$4__this");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetUserCosmeticsAllowedb__2(BNM::IL2CPP::Il2CppObject* result2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<GetUserCosmeticsAllowed>b__2", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result2);
		}
		
	};
}
