#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class TouchShadowHand : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "TouchShadowHand", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: Oculus.Interaction.Input.ShadowHand */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _shadowHand() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_shadowHand");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.Input.ShadowHand */
			void set__shadowHand(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_shadowHand");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.IHandSphereMap */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _handSphereMap() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handSphereMap");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.IHandSphereMap */
			void set__handSphereMap(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_handSphereMap");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.Input.Handedness */
			template <typename T = int> T _handedness() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handedness");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.Input.Handedness */
			void set__handedness(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_handedness");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.HandSphere> */
			template <typename T = void* /*GENERICTYPE*/> T _spheres() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_spheres");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.HandSphere> */
			void set__spheres(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_spheres");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _totalIterations() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_totalIterations");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__totalIterations(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_totalIterations");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _pushoutIterations() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pushoutIterations");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__pushoutIterations(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_pushoutIterations");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Iterations() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Iterations");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_Iterations(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Iterations");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> T _sphereHit() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_sphereHit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.Int32> */
			void set__sphereHit(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_sphereHit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Oculus.Interaction.Input.ShadowHand */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ShadowHand() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ShadowHand", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_TotalIterations() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TotalIterations", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_TotalIterations(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TotalIterations", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_PushoutIterations() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PushoutIterations", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_PushoutIterations(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PushoutIterations", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetShadowRootFromHand(BNM::IL2CPP::Il2CppObject* hand) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetShadowRootFromHand", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hand);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetShadowRootFromHands(BNM::IL2CPP::Il2CppObject* from, BNM::IL2CPP::Il2CppObject* to, float t) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetShadowRootFromHands", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](from, to, t);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetShadowFingerFrom(int fingerIdx, BNM::IL2CPP::Il2CppObject* from) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetShadowFingerFrom", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fingerIdx, from);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetShadowFingerFromLerp(int fingerIdx, BNM::IL2CPP::Il2CppObject* from, BNM::IL2CPP::Il2CppObject* to, float t) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetShadowFingerFromLerp", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fingerIdx, from, to, t);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetShadowFingerFromLerps(int fingerIdx, BNM::IL2CPP::Il2CppObject* from, BNM::IL2CPP::Il2CppObject* to, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* t) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetShadowFingerFromLerps", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fingerIdx, from, to, t);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetShadowFromLerpHands(BNM::IL2CPP::Il2CppObject* from, BNM::IL2CPP::Il2CppObject* to, float t) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetShadowFromLerpHands", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](from, to, t);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T LoadSpheresForFingerFromShadow(int fingerIdx, int jointIdx) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadSpheresForFingerFromShadow", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fingerIdx, jointIdx);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T LoadSpheresForHandFromShadow() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadSpheresForHandFromShadow", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CheckSphereCollision(BNM::IL2CPP::Il2CppObject* colliderGroup, BNM::Structures::Unity::Vector3 offset, void* /*GENERICTYPE*/ sphereHit, void* /*GENERICTYPE*/ sphereIndices) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckSphereCollision", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](colliderGroup, offset, sphereHit, sphereIndices);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CheckFingerTouch(int fingerIdx, int jointIdx, BNM::IL2CPP::Il2CppObject* colliderGroup, BNM::Structures::Unity::Vector3 offset, void* /*GENERICTYPE*/ sphereHit) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckFingerTouch", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fingerIdx, jointIdx, colliderGroup, offset, sphereHit);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CheckTouchFingers(BNM::IL2CPP::Il2CppObject* hand, BNM::IL2CPP::Il2CppObject* colliderGroup, BNM::IL2CPP::Il2CppObject* result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckTouchFingers", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hand, colliderGroup, result);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GrabReleaseFinger(int fingerIdx, BNM::IL2CPP::Il2CppObject* fromHand, BNM::IL2CPP::Il2CppObject* toHand, BNM::IL2CPP::Il2CppObject* colliderGroup, BNM::Structures::Unity::Vector3 offset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GrabReleaseFinger", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fingerIdx, fromHand, toHand, colliderGroup, offset);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GrabConformFinger(int fingerIdx, BNM::IL2CPP::Il2CppObject* fromHand, BNM::IL2CPP::Il2CppObject* toHand, BNM::IL2CPP::Il2CppObject* colliderGroup, BNM::Structures::Unity::Vector3 offset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GrabConformFinger", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fingerIdx, fromHand, toHand, colliderGroup, offset);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GrabConformFingers(BNM::IL2CPP::Il2CppObject* fromHand, BNM::IL2CPP::Il2CppObject* toHand, BNM::IL2CPP::Il2CppObject* colliderGroup, BNM::Structures::Unity::Vector3 offset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GrabConformFingers", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fromHand, toHand, colliderGroup, offset);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T PushoutFinger(int fingerIdx, BNM::IL2CPP::Il2CppObject* from, BNM::IL2CPP::Il2CppObject* to, BNM::IL2CPP::Il2CppObject* colliderGroup, BNM::Structures::Unity::Vector3 offset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PushoutFinger", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fingerIdx, from, to, colliderGroup, offset);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GrabTouchStep(BNM::IL2CPP::Il2CppObject* from, BNM::IL2CPP::Il2CppObject* to, BNM::IL2CPP::Il2CppObject* colliderGroup, int iteration, BNM::Structures::Unity::Vector3 colliderOffset, bool pushout, BNM::IL2CPP::Il2CppObject* result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GrabTouchStep", 7);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](from, to, colliderGroup, iteration, colliderOffset, pushout, result);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GrabTouch(BNM::IL2CPP::Il2CppObject* fromHand, BNM::IL2CPP::Il2CppObject* toHand, BNM::IL2CPP::Il2CppObject* colliderGroup, bool pushout, BNM::IL2CPP::Il2CppObject* result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GrabTouch", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fromHand, toHand, colliderGroup, pushout, result);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GetJointsFromShadow(int jointIds, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* outJoints, bool local) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetJointsFromShadow", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointIds, outJoints, local);
			}
			
		};
	}
}
