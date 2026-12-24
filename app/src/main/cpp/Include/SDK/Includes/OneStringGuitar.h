#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OneStringGuitar : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OneStringGuitar", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T chestOffsetLeft() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("chestOffsetLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_chestOffsetLeft(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("chestOffsetLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T chestOffsetRight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("chestOffsetRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_chestOffsetRight(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("chestOffsetRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> T holdingOffsetRotationLeft() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("holdingOffsetRotationLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Quaternion */
		void set_holdingOffsetRotationLeft(BNM::Structures::Unity::Quaternion value) {
			static BNM::Field<BNM::Structures::Unity::Quaternion> __bnm__field__ = StaticClass().GetField("holdingOffsetRotationLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> T holdingOffsetRotationRight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("holdingOffsetRotationRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Quaternion */
		void set_holdingOffsetRotationRight(BNM::Structures::Unity::Quaternion value) {
			static BNM::Field<BNM::Structures::Unity::Quaternion> __bnm__field__ = StaticClass().GetField("holdingOffsetRotationRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> T chestRotationOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("chestRotationOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Quaternion */
		void set_chestRotationOffset(BNM::Structures::Unity::Quaternion value) {
			static BNM::Field<BNM::Structures::Unity::Quaternion> __bnm__field__ = StaticClass().GetField("chestRotationOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Collider */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T currentChestCollider() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentChestCollider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Collider */
		void set_currentChestCollider(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("currentChestCollider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Collider */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T chestColliderLeft() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("chestColliderLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Collider */
		void set_chestColliderLeft(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("chestColliderLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Collider */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T chestColliderRight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("chestColliderRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Collider */
		void set_chestColliderRight(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("chestColliderRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T lerpValue() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lerpValue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_lerpValue(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("lerpValue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.AudioSource */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T audioSource() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("audioSource");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.AudioSource */
		void set_audioSource(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("audioSource");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T parentHand() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("parentHand");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_parentHand(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("parentHand");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T parentHandLeft() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("parentHandLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_parentHandLeft(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("parentHandLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T parentHandRight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("parentHandRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_parentHandRight(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("parentHandRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T unsnapDistance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unsnapDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_unsnapDistance(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("unsnapDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T snapDistance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("snapDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_snapDistance(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("snapDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T startPositionLeft() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("startPositionLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_startPositionLeft(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("startPositionLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> T startQuatLeft() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("startQuatLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Quaternion */
		void set_startQuatLeft(BNM::Structures::Unity::Quaternion value) {
			static BNM::Field<BNM::Structures::Unity::Quaternion> __bnm__field__ = StaticClass().GetField("startQuatLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T reverseGripPositionLeft() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reverseGripPositionLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_reverseGripPositionLeft(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("reverseGripPositionLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> T reverseGripQuatLeft() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reverseGripQuatLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Quaternion */
		void set_reverseGripQuatLeft(BNM::Structures::Unity::Quaternion value) {
			static BNM::Field<BNM::Structures::Unity::Quaternion> __bnm__field__ = StaticClass().GetField("reverseGripQuatLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T startPositionRight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("startPositionRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_startPositionRight(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("startPositionRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> T startQuatRight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("startQuatRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Quaternion */
		void set_startQuatRight(BNM::Structures::Unity::Quaternion value) {
			static BNM::Field<BNM::Structures::Unity::Quaternion> __bnm__field__ = StaticClass().GetField("startQuatRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T reverseGripPositionRight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reverseGripPositionRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_reverseGripPositionRight(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("reverseGripPositionRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> T reverseGripQuatRight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reverseGripQuatRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Quaternion */
		void set_reverseGripQuatRight(BNM::Structures::Unity::Quaternion value) {
			static BNM::Field<BNM::Structures::Unity::Quaternion> __bnm__field__ = StaticClass().GetField("reverseGripQuatRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T angleLerpSnap() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("angleLerpSnap");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_angleLerpSnap(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("angleLerpSnap");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T vectorLerpSnap() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("vectorLerpSnap");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_vectorLerpSnap(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("vectorLerpSnap");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T angleSnapped() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("angleSnapped");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_angleSnapped(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("angleSnapped");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T positionSnapped() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("positionSnapped");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_positionSnapped(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("positionSnapped");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T chestTouch() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("chestTouch");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_chestTouch(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("chestTouch");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T collidersHitCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("collidersHitCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_collidersHitCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("collidersHitCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Collider[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T collidersHit() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("collidersHit");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Collider[] */
		void set_collidersHit(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("collidersHit");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.RaycastHit[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T raycastHits() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("raycastHits");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.RaycastHit[] */
		void set_raycastHits(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("raycastHits");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.RaycastHit> */
		template <typename T = void* /*GENERICTYPE*/> T raycastHitList() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("raycastHitList");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.RaycastHit> */
		void set_raycastHitList(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("raycastHitList");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.RaycastHit */
		template <typename T = BNM::Structures::Unity::RaycastHit> T nullHit() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nullHit");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.RaycastHit */
		void set_nullHit(BNM::Structures::Unity::RaycastHit value) {
			static BNM::Field<BNM::Structures::Unity::RaycastHit> __bnm__field__ = StaticClass().GetField("nullHit");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Collider[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T collidersToBeIn() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("collidersToBeIn");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Collider[] */
		void set_collidersToBeIn(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("collidersToBeIn");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.LayerMask */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T interactableMask() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("interactableMask");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.LayerMask */
		void set_interactableMask(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("interactableMask");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T currentFretIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentFretIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_currentFretIndex(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("currentFretIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T lastFretIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastFretIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_lastFretIndex(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("lastFretIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Collider[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T frets() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("frets");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Collider[] */
		void set_frets(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("frets");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Collider> */
		template <typename T = void* /*GENERICTYPE*/> T fretsList() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fretsList");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Collider> */
		void set_fretsList(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("fretsList");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.AudioClip[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T audioClips() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("audioClips");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.AudioClip[] */
		void set_audioClips(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("audioClips");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: GorillaTriggerColliderHandIndicator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T leftHandIndicator() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftHandIndicator");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: GorillaTriggerColliderHandIndicator */
		void set_leftHandIndicator(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("leftHandIndicator");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: GorillaTriggerColliderHandIndicator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T rightHandIndicator() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightHandIndicator");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: GorillaTriggerColliderHandIndicator */
		void set_rightHandIndicator(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("rightHandIndicator");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: GorillaTriggerColliderHandIndicator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T fretHandIndicator() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fretHandIndicator");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: GorillaTriggerColliderHandIndicator */
		void set_fretHandIndicator(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("fretHandIndicator");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: GorillaTriggerColliderHandIndicator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T strumHandIndicator() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("strumHandIndicator");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: GorillaTriggerColliderHandIndicator */
		void set_strumHandIndicator(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("strumHandIndicator");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T sphereRadius() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sphereRadius");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_sphereRadius(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("sphereRadius");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T anyHit() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("anyHit");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_anyHit(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("anyHit");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T handIn() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("handIn");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_handIn(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("handIn");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T spherecastSweep() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("spherecastSweep");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_spherecastSweep(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("spherecastSweep");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Collider */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T strumCollider() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("strumCollider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Collider */
		void set_strumCollider(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("strumCollider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T maxVolume() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxVolume");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_maxVolume(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("maxVolume");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T minVolume() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("minVolume");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_minVolume(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("minVolume");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T maxVelocity() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxVelocity");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_maxVelocity(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("maxVelocity");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Collider> */
		template <typename T = void* /*GENERICTYPE*/> T strumList() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("strumList");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Collider> */
		void set_strumList(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("strumList");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T selfInstrumentIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("selfInstrumentIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_selfInstrumentIndex(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("selfInstrumentIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OneStringGuitar/GuitarStates */
		template <typename T = int> T lastState() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OneStringGuitar/GuitarStates */
		void set_lastState(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("lastState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T startingLeftChestOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("startingLeftChestOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_startingLeftChestOffset(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("startingLeftChestOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T startingRightChestOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("startingRightChestOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_startingRightChestOffset(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("startingRightChestOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T startingUnsnapDistance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("startingUnsnapDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_startingUnsnapDistance(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("startingUnsnapDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnRelease(BNM::IL2CPP::Il2CppObject* zoneReleased, BNM::IL2CPP::Il2CppObject* releasingHand) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRelease", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](zoneReleased, releasingHand);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LateUpdateShared() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdateShared", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T PlayNote(int note, float volume) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PlayNote", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](note, volume);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Unsnap() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unsnap", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CheckFretFinger(BNM::IL2CPP::Il2CppObject* finger) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckFretFinger", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](finger);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateNonPlayingPosition(BNM::Structures::Unity::Vector3 positionTarget, BNM::Structures::Unity::Quaternion rotationTarget) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateNonPlayingPosition", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](positionTarget, rotationTarget);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T CanDeactivate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanDeactivate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T CanActivate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanActivate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnActivate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnActivate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GenerateVectorOffsetLeft() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateVectorOffsetLeft", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GenerateVectorOffsetRight() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateVectorOffsetRight", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GenerateReverseGripOffsetLeft() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateReverseGripOffsetLeft", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GenerateClubOffsetLeft() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateClubOffsetLeft", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GenerateReverseGripOffsetRight() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateReverseGripOffsetRight", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GenerateClubOffsetRight() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateClubOffsetRight", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T TestClubPositionRight() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TestClubPositionRight", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T TestReverseGripPositionRight() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TestReverseGripPositionRight", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T TestPlayingPositionRight() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TestPlayingPositionRight", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
