#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Slingshot : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Slingshot", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.LineRenderer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T elasticLeft() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("elasticLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.LineRenderer */
		void set_elasticLeft(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("elasticLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.LineRenderer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T elasticRight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("elasticRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.LineRenderer */
		void set_elasticRight(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("elasticRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T leftArm() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftArm");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_leftArm(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("leftArm");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T rightArm() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightArm");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_rightArm(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("rightArm");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T center() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("center");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_center(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("center");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T centerOrigin() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("centerOrigin");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_centerOrigin(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("centerOrigin");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T dummyProjectile() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dummyProjectile");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject */
		void set_dummyProjectile(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("dummyProjectile");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T drawingHand() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("drawingHand");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject */
		void set_drawingHand(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("drawingHand");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T projectilePrefab() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("projectilePrefab");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject */
		void set_projectilePrefab(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("projectilePrefab");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T projectileTrail() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("projectileTrail");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject */
		void set_projectileTrail(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("projectileTrail");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: InteractionPoint */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T nock() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nock");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: InteractionPoint */
		void set_nock(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("nock");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: InteractionPoint */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T grip() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("grip");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: InteractionPoint */
		void set_grip(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("grip");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T springConstant() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("springConstant");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_springConstant(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("springConstant");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T maxDraw() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxDraw");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_maxDraw(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("maxDraw");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T leftHandSnap() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftHandSnap");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_leftHandSnap(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("leftHandSnap");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T rightHandSnap() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightHandSnap");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_rightHandSnap(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("rightHandSnap");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T chestSnap() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("chestSnap");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_chestSnap(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("chestSnap");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.AudioClip[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T shootSfxClips() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("shootSfxClips");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.AudioClip[] */
		void set_shootSfxClips(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("shootSfxClips");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.AudioSource */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T shootSfx() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("shootSfx");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.AudioSource */
		void set_shootSfx(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("shootSfx");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T disableWhenNotInRoom() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("disableWhenNotInRoom");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_disableWhenNotInRoom(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("disableWhenNotInRoom");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T hasDummyProjectile() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hasDummyProjectile");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_hasDummyProjectile(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("hasDummyProjectile");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T delayLaunchTime() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("delayLaunchTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_delayLaunchTime(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("delayLaunchTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T minTimeToLaunch() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("minTimeToLaunch");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_minTimeToLaunch(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("minTimeToLaunch");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T dummyProjectileColliderRadius() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dummyProjectileColliderRadius");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_dummyProjectileColliderRadius(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("dummyProjectileColliderRadius");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T dummyProjectileInitialScale() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dummyProjectileInitialScale");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_dummyProjectileInitialScale(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("dummyProjectileInitialScale");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T projectileCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("projectileCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_projectileCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("projectileCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T elasticLeftPoints() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("elasticLeftPoints");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3[] */
		void set_elasticLeftPoints(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("elasticLeftPoints");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T elasticRightPoints() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("elasticRightPoints");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3[] */
		void set_elasticRightPoints(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("elasticRightPoints");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DestroyDummyProjectile() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyDummyProjectile", 0);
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
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LateUpdateShared() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdateShared", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LateUpdateLocal() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdateLocal", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LateUpdateReplicated() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdateReplicated", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsSlingShotEnabled() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSlingShotEnabled", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetIsOnTeams(BNM::IL2CPP::Il2CppObject** blueTeam, BNM::IL2CPP::Il2CppObject** orangeTeam) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetIsOnTeams", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](blueTeam, orangeTeam);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AttachTrail(int trailHash, BNM::IL2CPP::Il2CppObject* newProjectile, BNM::Structures::Unity::Vector3 location, bool blueTeam, bool orangeTeam) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AttachTrail", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](trailHash, newProjectile, location, blueTeam, orangeTeam);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T PlayLaunchSfx() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PlayLaunchSfx", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LaunchProjectile() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LaunchProjectile", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LaunchNetworkedProjectile(BNM::Structures::Unity::Vector3 location, BNM::Structures::Unity::Vector3 velocity, int projHash, int trailHash, int projectileCounter, float scale, BNM::IL2CPP::Il2CppObject* info) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LaunchNetworkedProjectile", 7);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](location, velocity, projHash, trailHash, projectileCounter, scale, info);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnGrab(BNM::IL2CPP::Il2CppObject* pointGrabbed, BNM::IL2CPP::Il2CppObject* grabbingHand) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnGrab", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointGrabbed, grabbingHand);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnRelease(BNM::IL2CPP::Il2CppObject* zoneReleased, BNM::IL2CPP::Il2CppObject* releasingHand) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRelease", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](zoneReleased, releasingHand);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DropItemCleanup() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DropItemCleanup", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T AutoGrabTrue(bool leftGrabbingHand) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AutoGrabTrue", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](leftGrabbingHand);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ForLeftHandSlingshot() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ForLeftHandSlingshot", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T InDrawingState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InDrawingState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
