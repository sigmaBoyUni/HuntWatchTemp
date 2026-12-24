#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OculusSpatializerUnity : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OculusSpatializerUnity", BNM::Image("Oculus.Spatializer.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.LayerMask */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T layerMask() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("layerMask");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.LayerMask */
		void set_layerMask(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("layerMask");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T visualizeRoom() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("visualizeRoom");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_visualizeRoom(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("visualizeRoom");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T roomVisualizationInitialized() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("roomVisualizationInitialized");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_roomVisualizationInitialized(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("roomVisualizationInitialized");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T raysPerSecond() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("raysPerSecond");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_raysPerSecond(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("raysPerSecond");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T roomInterpSpeed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("roomInterpSpeed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_roomInterpSpeed(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("roomInterpSpeed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T maxWallDistance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxWallDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_maxWallDistance(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("maxWallDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T rayCacheSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rayCacheSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_rayCacheSize(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("rayCacheSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T dynamicReflectionsEnabled() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dynamicReflectionsEnabled");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_dynamicReflectionsEnabled(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("dynamicReflectionsEnabled");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T particleSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("particleSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_particleSize(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("particleSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T particleOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("particleOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_particleOffset(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("particleOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T room() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("room");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject */
		void set_room(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("room");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Renderer[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T wallRenderer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("wallRenderer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Renderer[] */
		void set_wallRenderer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("wallRenderer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T dims() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dims");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single[] */
		void set_dims(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("dims");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T coefs() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("coefs");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single[] */
		void set_coefs(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("coefs");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T HIT_COUNT() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HIT_COUNT");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_HIT_COUNT(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("HIT_COUNT");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T points() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("points");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3[] */
		void set_points(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("points");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T normals() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("normals");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3[] */
		void set_normals(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("normals");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.ParticleSystem */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T sys() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sys");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.ParticleSystem */
		void set_sys(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("sys");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.ParticleSystem/Particle[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T particles() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("particles");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.ParticleSystem/Particle[] */
		void set_particles(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("particles");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.LayerMask */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T gLayerMask() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("gLayerMask");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.LayerMask */
		static void set_gLayerMask(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("gLayerMask");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T strOSP() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("strOSP");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_strOSP(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("strOSP");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T swapHandedness_1(BNM::Structures::Unity::Vector3 vec) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("swapHandedness", 1);
			return __bnm__method__(vec);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T AudioRaycast_1(BNM::Structures::Unity::Vector3 origin, BNM::Structures::Unity::Vector3 direction, BNM::IL2CPP::Il2CppObject** point, BNM::IL2CPP::Il2CppObject** normal, BNM::Types::nuint data) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AudioRaycast", 5);
			return __bnm__method__(origin, direction, point, normal, data);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDestroy_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T inititalizeRoomVisualization_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("inititalizeRoomVisualization", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T OSP_Unity_AssignRaycastCallback_2(BNM::IL2CPP::Il2CppObject* callback, BNM::Types::nuint data) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint))BNM::GetExternMethod("::OculusSpatializerUnity::OSP_Unity_AssignRaycastCallback");
			return (T)__bnm__method__(callback, data);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T OSP_Unity_AssignRaycastCallback_3(BNM::Types::nuint callback, BNM::Types::nuint data) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("::OculusSpatializerUnity::OSP_Unity_AssignRaycastCallback");
			return (T)__bnm__method__(callback, data);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T OSP_Unity_SetDynamicRoomRaysPerSecond_1(int RaysPerSecond) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::OculusSpatializerUnity::OSP_Unity_SetDynamicRoomRaysPerSecond");
			return (T)__bnm__method__(RaysPerSecond);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T OSP_Unity_SetDynamicRoomInterpSpeed_1(float InterpSpeed) {
			static auto __bnm__method__ = (T(*)(float))BNM::GetExternMethod("::OculusSpatializerUnity::OSP_Unity_SetDynamicRoomInterpSpeed");
			return (T)__bnm__method__(InterpSpeed);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T OSP_Unity_SetDynamicRoomMaxWallDistance_1(float MaxWallDistance) {
			static auto __bnm__method__ = (T(*)(float))BNM::GetExternMethod("::OculusSpatializerUnity::OSP_Unity_SetDynamicRoomMaxWallDistance");
			return (T)__bnm__method__(MaxWallDistance);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T OSP_Unity_SetDynamicRoomRaysRayCacheSize_1(int RayCacheSize) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::OculusSpatializerUnity::OSP_Unity_SetDynamicRoomRaysRayCacheSize");
			return (T)__bnm__method__(RayCacheSize);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T OSP_Unity_UpdateRoomModel_1(float wetLevel) {
			static auto __bnm__method__ = (T(*)(float))BNM::GetExternMethod("::OculusSpatializerUnity::OSP_Unity_UpdateRoomModel");
			return (T)__bnm__method__(wetLevel);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T OSP_Unity_GetRoomDimensions_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* roomDimensions, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* reflectionsCoefs, BNM::IL2CPP::Il2CppObject** position) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::OculusSpatializerUnity::OSP_Unity_GetRoomDimensions");
			return (T)__bnm__method__(roomDimensions, reflectionsCoefs, position);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T OSP_Unity_GetRaycastHits_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* points, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* normals, int length) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, int))BNM::GetExternMethod("::OculusSpatializerUnity::OSP_Unity_GetRaycastHits");
			return (T)__bnm__method__(points, normals, length);
		}
		
	};
}
