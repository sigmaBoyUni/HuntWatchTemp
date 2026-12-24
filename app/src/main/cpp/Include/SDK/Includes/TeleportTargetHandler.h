#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class TeleportTargetHandler : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "TeleportTargetHandler", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.LayerMask */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T AimCollisionLayerMask() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AimCollisionLayerMask");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.LayerMask */
		void set_AimCollisionLayerMask(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("AimCollisionLayerMask");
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
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
		template <typename T = void* /*GENERICTYPE*/> T _aimPoints() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_aimPoints");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
		void set__aimPoints(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_aimPoints");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T ERROR_MARGIN() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ERROR_MARGIN");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_ERROR_MARGIN(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("ERROR_MARGIN");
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
		template <typename T = BNM::IL2CPP::Il2CppObject*> T TargetAimCoroutine() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TargetAimCoroutine", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ResetAimData() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetAimData", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ConsiderTeleport(BNM::Structures::Unity::Vector3 start, BNM::IL2CPP::Il2CppObject* end) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConsiderTeleport", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](start, end);
		}
		/* @brief Orig Type: System.Nullable`1<UnityEngine.Vector3> */
		template <typename T = void* /*GENERICTYPE*/> T ConsiderDestination(BNM::Structures::Unity::Vector3 location) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConsiderDestination", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](location);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T _ctorb__5_0() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<.ctor>b__5_0", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
