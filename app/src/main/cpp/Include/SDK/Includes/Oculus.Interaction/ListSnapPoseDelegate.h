#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class ListSnapPoseDelegate : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "ListSnapPoseDelegate", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.HashSet`1<System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> T _snappedIds() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_snappedIds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.HashSet`1<System.Int32> */
			void set__snappedIds(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_snappedIds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.ListLayout */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _layout() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_layout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.ListLayout */
			void set__layout(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_layout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.ListLayoutEase */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _layoutEase() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_layoutEase");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.ListLayoutEase */
			void set__layoutEase(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_layoutEase");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _defaultSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_defaultSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__defaultSize(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_defaultSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Start() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Update() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T SizeForId(int id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SizeForId", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T FloatForPose(BNM::IL2CPP::Il2CppObject* pose) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FloatForPose", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pose);
			}
			/* @brief Orig Type: UnityEngine.Pose */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T PoseForFloat(float position) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PoseForFloat", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T TrackElement(int id, BNM::IL2CPP::Il2CppObject* p) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrackElement", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id, p);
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
			template <typename T = void> T MoveTrackedElement(int id, BNM::IL2CPP::Il2CppObject* p) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveTrackedElement", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id, p);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T SnapPoseForElement(int id, BNM::IL2CPP::Il2CppObject* pose, BNM::IL2CPP::Il2CppObject** result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SnapPoseForElement", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id, pose, result);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_Size() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Size", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
