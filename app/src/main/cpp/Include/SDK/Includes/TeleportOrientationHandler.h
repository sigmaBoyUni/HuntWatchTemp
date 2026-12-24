#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class TeleportOrientationHandler : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "TeleportOrientationHandler", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Action */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _updateOrientationAction() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_updateOrientationAction");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action */
		void set__updateOrientationAction(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_updateOrientationAction");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`1<LocomotionTeleport/AimData> */
		template <typename T = void* /*GENERICTYPE*/> T _updateAimDataAction() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_updateAimDataAction");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<LocomotionTeleport/AimData> */
		void set__updateAimDataAction(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_updateAimDataAction");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: LocomotionTeleport/AimData */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T AimData() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AimData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: LocomotionTeleport/AimData */
		void set_AimData(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("AimData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateAimData(BNM::IL2CPP::Il2CppObject* aimData) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateAimData", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aimData);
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
		template <typename T = BNM::IL2CPP::Il2CppObject*> T UpdateOrientationCoroutine() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateOrientationCoroutine", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InitializeTeleportDestination() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeTeleportDestination", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateTeleportDestination() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateTeleportDestination", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> T GetLandingOrientation(int mode, BNM::Structures::Unity::Quaternion rotation) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLandingOrientation", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mode, rotation);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T _ctorb__4_0() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<.ctor>b__4_0", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
