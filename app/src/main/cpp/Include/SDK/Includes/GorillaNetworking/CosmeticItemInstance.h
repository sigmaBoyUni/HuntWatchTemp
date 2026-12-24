#pragma once
#include <BNMIncludes.hpp>

namespace GorillaNetworking {
	class CosmeticItemInstance : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("GorillaNetworking", "CosmeticItemInstance", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
		template <typename T = void* /*GENERICTYPE*/> T leftObjects() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftObjects");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
		void set_leftObjects(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("leftObjects");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
		template <typename T = void* /*GENERICTYPE*/> T rightObjects() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightObjects");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
		void set_rightObjects(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("rightObjects");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
		template <typename T = void* /*GENERICTYPE*/> T objects() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("objects");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
		void set_objects(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("objects");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T EnableItem(BNM::IL2CPP::Il2CppObject* obj, bool enable) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnableItem", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, enable);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DisableItem(int cosmeticSlot) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisableItem", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cosmeticSlot);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T EnableItem_1(int cosmeticSlot) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnableItem", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cosmeticSlot);
		}
		
	};
}
