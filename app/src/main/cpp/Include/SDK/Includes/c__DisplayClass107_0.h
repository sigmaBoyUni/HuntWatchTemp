#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass107_0 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass107_0", BNM::Image("Assembly-CSharp.dll"));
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
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T itemToBuyID() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("itemToBuyID");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_itemToBuyID(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("itemToBuyID");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CheckIfMyCosmeticsUpdatedb__0(BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<CheckIfMyCosmeticsUpdated>b__0", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CheckIfMyCosmeticsUpdatedb__1(BNM::IL2CPP::Il2CppObject* error) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<CheckIfMyCosmeticsUpdated>b__1", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](error);
		}
		
	};
}
