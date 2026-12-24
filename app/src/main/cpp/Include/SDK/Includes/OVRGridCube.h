#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRGridCube : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRGridCube", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.KeyCode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GridKey() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GridKey");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.KeyCode */
		void set_GridKey(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("GridKey");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CubeGrid() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CubeGrid");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject */
		void set_CubeGrid(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("CubeGrid");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T CubeGridOn() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CubeGridOn");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_CubeGridOn(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("CubeGridOn");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T CubeSwitchColorOld() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CubeSwitchColorOld");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_CubeSwitchColorOld(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("CubeSwitchColorOld");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T CubeSwitchColor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CubeSwitchColor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_CubeSwitchColor(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("CubeSwitchColor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T gridSizeX() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("gridSizeX");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_gridSizeX(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("gridSizeX");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T gridSizeY() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("gridSizeY");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_gridSizeY(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("gridSizeY");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T gridSizeZ() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("gridSizeZ");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_gridSizeZ(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("gridSizeZ");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T gridScale() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("gridScale");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_gridScale(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("gridScale");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T cubeScale() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cubeScale");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_cubeScale(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("cubeScale");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRCameraRig */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CameraController() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CameraController");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRCameraRig */
		void set_CameraController(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("CameraController");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetOVRCameraController(BNM::IL2CPP::Il2CppObject* cameraController) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetOVRCameraController", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cameraController);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateCubeGrid() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateCubeGrid", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CreateCubeGrid() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateCubeGrid", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CubeGridSwitchColor(bool CubeSwitchColor) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CubeGridSwitchColor", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](CubeSwitchColor);
		}
		
	};
}
