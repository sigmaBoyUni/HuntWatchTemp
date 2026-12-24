#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class SurfaceSnapPoseDelegate : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "SurfaceSnapPoseDelegate", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T _surface() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_surface");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Object */
			void set__surface(BNM::UnityEngine::Object* value) {
				static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_surface");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.Surfaces.ISurface */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Surface() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Surface");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.Surfaces.ISurface */
			void set_Surface(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Surface");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,UnityEngine.Pose> */
			template <typename T = void* /*GENERICTYPE*/> T _snappedPoses() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_snappedPoses");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,UnityEngine.Pose> */
			void set__snappedPoses(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_snappedPoses");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Awake() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Start() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ComputeWorldSurfacePose(BNM::IL2CPP::Il2CppObject* pose, BNM::IL2CPP::Il2CppObject** result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeWorldSurfacePose", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pose, result);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ComputeLocalSurfacePose(BNM::IL2CPP::Il2CppObject* pose, BNM::IL2CPP::Il2CppObject** result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeLocalSurfacePose", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pose, result);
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
			
		};
	}
}
