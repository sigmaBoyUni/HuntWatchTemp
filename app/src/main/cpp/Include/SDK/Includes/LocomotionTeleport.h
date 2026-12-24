#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class LocomotionTeleport : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "LocomotionTeleport", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T EnableMovementDuringReady() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EnableMovementDuringReady");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_EnableMovementDuringReady(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("EnableMovementDuringReady");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T EnableMovementDuringAim() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EnableMovementDuringAim");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_EnableMovementDuringAim(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("EnableMovementDuringAim");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T EnableMovementDuringPreTeleport() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EnableMovementDuringPreTeleport");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_EnableMovementDuringPreTeleport(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("EnableMovementDuringPreTeleport");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T EnableMovementDuringPostTeleport() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EnableMovementDuringPostTeleport");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_EnableMovementDuringPostTeleport(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("EnableMovementDuringPostTeleport");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T EnableRotationDuringReady() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EnableRotationDuringReady");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_EnableRotationDuringReady(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("EnableRotationDuringReady");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T EnableRotationDuringAim() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EnableRotationDuringAim");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_EnableRotationDuringAim(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("EnableRotationDuringAim");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T EnableRotationDuringPreTeleport() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EnableRotationDuringPreTeleport");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_EnableRotationDuringPreTeleport(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("EnableRotationDuringPreTeleport");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T EnableRotationDuringPostTeleport() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EnableRotationDuringPostTeleport");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_EnableRotationDuringPostTeleport(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("EnableRotationDuringPostTeleport");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TeleportAimHandler */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T AimHandler() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AimHandler");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TeleportAimHandler */
		void set_AimHandler(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("AimHandler");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TeleportDestination */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T TeleportDestinationPrefab() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TeleportDestinationPrefab");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TeleportDestination */
		void set_TeleportDestinationPrefab(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("TeleportDestinationPrefab");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T TeleportDestinationLayer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TeleportDestinationLayer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_TeleportDestinationLayer(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("TeleportDestinationLayer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TeleportInputHandler */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T InputHandler() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InputHandler");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TeleportInputHandler */
		void set_InputHandler(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("InputHandler");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: LocomotionTeleport/TeleportIntentions */
		template <typename T = int> T CurrentIntention() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CurrentIntention");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: LocomotionTeleport/TeleportIntentions */
		void set_CurrentIntention(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CurrentIntention");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsPreTeleportRequested() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsPreTeleportRequested");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_IsPreTeleportRequested(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("IsPreTeleportRequested");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsTransitioning() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsTransitioning");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_IsTransitioning(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("IsTransitioning");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsPostTeleportRequested() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsPostTeleportRequested");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_IsPostTeleportRequested(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("IsPostTeleportRequested");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TeleportDestination */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _teleportDestination() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_teleportDestination");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TeleportDestination */
		void set__teleportDestination(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_teleportDestination");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: LocomotionTeleport/AimCollisionTypes */
		template <typename T = int> T AimCollisionType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AimCollisionType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: LocomotionTeleport/AimCollisionTypes */
		void set_AimCollisionType(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("AimCollisionType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T UseCharacterCollisionData() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UseCharacterCollisionData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_UseCharacterCollisionData(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("UseCharacterCollisionData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T AimCollisionRadius() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AimCollisionRadius");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_AimCollisionRadius(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("AimCollisionRadius");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T AimCollisionHeight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AimCollisionHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_AimCollisionHeight(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("AimCollisionHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: LocomotionTeleport/States */
		template <typename T = int> T $CurrentState$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CurrentState$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: LocomotionTeleport/States */
		void set_$CurrentState$(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$CurrentState$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: LocomotionController */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $LocomotionController$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$LocomotionController$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: LocomotionController */
		void set_$LocomotionController$(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$LocomotionController$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`4<System.Boolean,System.Nullable`1<UnityEngine.Vector3>,System.Nullable`1<UnityEngine.Quaternion>,System.Nullable`1<UnityEngine.Quaternion>> */
		template <typename T = void* /*GENERICTYPE*/> T UpdateTeleportDestination() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UpdateTeleportDestination");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`4<System.Boolean,System.Nullable`1<UnityEngine.Vector3>,System.Nullable`1<UnityEngine.Quaternion>,System.Nullable`1<UnityEngine.Quaternion>> */
		void set_UpdateTeleportDestination(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("UpdateTeleportDestination");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T EnterStateReady() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EnterStateReady");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action */
		void set_EnterStateReady(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("EnterStateReady");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T EnterStateAim() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EnterStateAim");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action */
		void set_EnterStateAim(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("EnterStateAim");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`1<LocomotionTeleport/AimData> */
		template <typename T = void* /*GENERICTYPE*/> T UpdateAimData() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UpdateAimData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<LocomotionTeleport/AimData> */
		void set_UpdateAimData(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("UpdateAimData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ExitStateAim() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ExitStateAim");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action */
		void set_ExitStateAim(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ExitStateAim");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T EnterStateCancelAim() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EnterStateCancelAim");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action */
		void set_EnterStateCancelAim(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("EnterStateCancelAim");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T EnterStatePreTeleport() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EnterStatePreTeleport");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action */
		void set_EnterStatePreTeleport(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("EnterStatePreTeleport");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T EnterStateCancelTeleport() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EnterStateCancelTeleport");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action */
		void set_EnterStateCancelTeleport(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("EnterStateCancelTeleport");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T EnterStateTeleporting() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EnterStateTeleporting");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action */
		void set_EnterStateTeleporting(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("EnterStateTeleporting");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T EnterStatePostTeleport() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EnterStatePostTeleport");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action */
		void set_EnterStatePostTeleport(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("EnterStatePostTeleport");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`3<UnityEngine.Transform,UnityEngine.Vector3,UnityEngine.Quaternion> */
		template <typename T = void* /*GENERICTYPE*/> T Teleported() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Teleported");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`3<UnityEngine.Transform,UnityEngine.Vector3,UnityEngine.Quaternion> */
		void set_Teleported(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Teleported");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: LocomotionTeleport/States */
		template <typename T = int> T get_CurrentState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_CurrentState(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CurrentState", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> T get_DestinationRotation() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DestinationRotation", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: LocomotionController */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_LocomotionController() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LocomotionController", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_LocomotionController(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LocomotionController", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T add_UpdateTeleportDestination(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_UpdateTeleportDestination", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T remove_UpdateTeleportDestination(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_UpdateTeleportDestination", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T add_EnterStateReady(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_EnterStateReady", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T remove_EnterStateReady(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_EnterStateReady", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T add_EnterStateAim(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_EnterStateAim", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T remove_EnterStateAim(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_EnterStateAim", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T add_UpdateAimData(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_UpdateAimData", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T remove_UpdateAimData(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_UpdateAimData", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T add_ExitStateAim(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_ExitStateAim", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T remove_ExitStateAim(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_ExitStateAim", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T add_EnterStateCancelAim(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_EnterStateCancelAim", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T remove_EnterStateCancelAim(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_EnterStateCancelAim", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T add_EnterStatePreTeleport(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_EnterStatePreTeleport", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T remove_EnterStatePreTeleport(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_EnterStatePreTeleport", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T add_EnterStateCancelTeleport(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_EnterStateCancelTeleport", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T remove_EnterStateCancelTeleport(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_EnterStateCancelTeleport", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T add_EnterStateTeleporting(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_EnterStateTeleporting", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T remove_EnterStateTeleporting(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_EnterStateTeleporting", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T add_EnterStatePostTeleport(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_EnterStatePostTeleport", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T remove_EnterStatePostTeleport(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_EnterStatePostTeleport", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T add_Teleported(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_Teleported", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T remove_Teleported(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_Teleported", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T EnableMovement(bool ready, bool aim, bool pre, bool post) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnableMovement", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ready, aim, pre, post);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T EnableRotation(bool ready, bool aim, bool pre, bool post) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnableRotation", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ready, aim, pre, post);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnUpdateTeleportDestination(bool isValidDestination, void* /*GENERICTYPE*/ position, void* /*GENERICTYPE*/ rotation, void* /*GENERICTYPE*/ landingRotation) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnUpdateTeleportDestination", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](isValidDestination, position, rotation, landingRotation);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T AimCollisionTest(BNM::Structures::Unity::Vector3 start, BNM::Structures::Unity::Vector3 end, BNM::IL2CPP::Il2CppObject* aimCollisionLayerMask, BNM::IL2CPP::Il2CppObject** hitInfo) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AimCollisionTest", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](start, end, aimCollisionLayerMask, hitInfo);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LogState(BNM::Structures::Mono::String* msg) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogState", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](msg);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CreateNewTeleportDestination() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateNewTeleportDestination", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DeactivateDestination() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeactivateDestination", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RecycleTeleportDestination(BNM::IL2CPP::Il2CppObject* oldDestination) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RecycleTeleportDestination", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](oldDestination);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T EnableMotion(bool enableLinear, bool enableRotation) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnableMotion", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](enableLinear, enableRotation);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnEnable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDisable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadyStateCoroutine() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadyStateCoroutine", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnUpdateAimData(BNM::IL2CPP::Il2CppObject* aimData) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnUpdateAimData", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aimData);
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T AimStateCoroutine() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AimStateCoroutine", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CancelAimStateCoroutine() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelAimStateCoroutine", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T PreTeleportStateCoroutine() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PreTeleportStateCoroutine", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CancelTeleportStateCoroutine() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelTeleportStateCoroutine", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T TeleportingStateCoroutine() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TeleportingStateCoroutine", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T PostTeleportStateCoroutine() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PostTeleportStateCoroutine", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DoTeleport() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoTeleport", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T GetCharacterPosition() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCharacterPosition", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> T GetHeadRotationY() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHeadRotationY", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DoWarp(BNM::Structures::Unity::Vector3 startPos, float positionPercent) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoWarp", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](startPos, positionPercent);
		}
		
	};
}
