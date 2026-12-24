#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class WorldTargetItem : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "WorldTargetItem", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: Photon.Realtime.Player */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T owner() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("owner");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Photon.Realtime.Player */
		void set_owner(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("owner");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T itemIdx() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("itemIdx");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_itemIdx(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("itemIdx");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsValid() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValid", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Invalidate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invalidate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
