#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class TeleportInputHandler : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "TeleportInputHandler", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Action */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _startReadyAction() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_startReadyAction");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action */
		void set__startReadyAction(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_startReadyAction");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _startAimAction() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_startAimAction");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action */
		void set__startAimAction(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_startAimAction");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddEventHandlers() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddEventHandlers", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RemoveEventHandlers() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveEventHandlers", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T TeleportReadyCoroutine() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TeleportReadyCoroutine", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T TeleportAimCoroutine() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TeleportAimCoroutine", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: LocomotionTeleport/TeleportIntentions */
		template <typename T = int> T GetIntention() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetIntention", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetAimData(BNM::IL2CPP::Il2CppObject** aimRay) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAimData", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aimRay);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T _ctorb__2_0() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<.ctor>b__2_0", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T _ctorb__2_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<.ctor>b__2_1", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
