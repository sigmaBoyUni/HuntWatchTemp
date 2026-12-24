#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRScenePlane : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRScenePlane", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> T $Width$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Width$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_$Width$(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$Width$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T $Height$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Height$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_$Height$(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$Height$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T $Offset$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Offset$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector2 */
		void set_$Offset$(BNM::Structures::Unity::Vector2 value) {
			static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("$Offset$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _scaleChildren() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_scaleChildren");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__scaleChildren(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_scaleChildren");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _offsetChildren() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_offsetChildren");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__offsetChildren(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_offsetChildren");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Nullable`1<Unity.Jobs.JobHandle> */
		template <typename T = void* /*GENERICTYPE*/> T _jobHandle() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_jobHandle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Nullable`1<Unity.Jobs.JobHandle> */
		void set__jobHandle(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_jobHandle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Unity.Collections.NativeArray`1<UnityEngine.Vector2> */
		template <typename T = void* /*GENERICTYPE*/> T _previousBoundary() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_previousBoundary");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Unity.Collections.NativeArray`1<UnityEngine.Vector2> */
		void set__previousBoundary(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_previousBoundary");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Unity.Collections.NativeArray`1<System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> T _boundaryLength() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_boundaryLength");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Unity.Collections.NativeArray`1<System.Int32> */
		void set__boundaryLength(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_boundaryLength");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Unity.Collections.NativeArray`1<UnityEngine.Vector2> */
		template <typename T = void* /*GENERICTYPE*/> T _boundaryBuffer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_boundaryBuffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Unity.Collections.NativeArray`1<UnityEngine.Vector2> */
		void set__boundaryBuffer(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_boundaryBuffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _boundaryRequested() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_boundaryRequested");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__boundaryRequested(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_boundaryRequested");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRSceneAnchor */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _sceneAnchor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_sceneAnchor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRSceneAnchor */
		void set__sceneAnchor(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_sceneAnchor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector2> */
		template <typename T = void* /*GENERICTYPE*/> T _boundary() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_boundary");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector2> */
		void set__boundary(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_boundary");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_Width() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Width", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Width(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Width", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_Height() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Height", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Height(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Height", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T get_Offset() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Offset", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Offset(BNM::Structures::Unity::Vector2 $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Offset", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T get_Dimensions() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Dimensions", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.Generic.IReadOnlyList`1<UnityEngine.Vector2> */
		template <typename T = void* /*GENERICTYPE*/> T get_Boundary() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Boundary", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_ScaleChildren() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ScaleChildren", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_ScaleChildren(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ScaleChildren", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_OffsetChildren() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OffsetChildren", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_OffsetChildren(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_OffsetChildren", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetChildScale() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetChildScale", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetChildOffset() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetChildOffset", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateTransform() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateTransform", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
		template <typename T = void> T IOVRSceneComponent_Initialize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IOVRSceneComponent.Initialize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ScheduleGetLengthJob() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScheduleGetLengthJob", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RequestBoundary() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestBoundary", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDisable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
