#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class SequentialSlotsProvider : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "SequentialSlotsProvider", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Transform> */
			template <typename T = void* /*GENERICTYPE*/> T _slots() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_slots");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Transform> */
			void set__slots(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_slots");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _slotInteractors() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_slotInteractors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32[] */
			void set__slotInteractors(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_slotInteractors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _started() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_started");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__started(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_started");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Start() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T TrackElement(int id, BNM::IL2CPP::Il2CppObject* pose) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrackElement", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id, pose);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UntrackElement(int id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UntrackElement", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SnapElement(int id, BNM::IL2CPP::Il2CppObject* pose) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SnapElement", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id, pose);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnsnapElement(int id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsnapElement", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MoveTrackedElement(int id, BNM::IL2CPP::Il2CppObject* pose) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveTrackedElement", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id, pose);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryFindIndexForInteractor(int id, BNM::IL2CPP::Il2CppObject** index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryFindIndexForInteractor", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id, index);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T SnapPoseForElement(int id, BNM::IL2CPP::Il2CppObject* pose, BNM::IL2CPP::Il2CppObject** result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SnapPoseForElement", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id, pose, result);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryOccupySlot(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryOccupySlot", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsSlotFree(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSlotFree", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T FindBestSlotIndex(BNM::IL2CPP::Il2CppObject* target, bool freeOnly) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindBestSlotIndex", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](target, freeOnly);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PushSlots(int index, int freeSlot) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PushSlots", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, freeSlot);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SwapSlot(int index, int freeSlot) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SwapSlot", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, freeSlot);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAllSequentialSlotsProvider(void* /*GENERICTYPE*/ slots) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllSequentialSlotsProvider", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](slots);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectSlots(void* /*GENERICTYPE*/ slots) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectSlots", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](slots);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T PushSlotsg__Next$14_0(int $value, BNM::IL2CPP::Il2CppObject* _) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<PushSlots>g__Next|14_0", 2);
				return __bnm__method__($value, _);
			}
			
		};
	}
}
