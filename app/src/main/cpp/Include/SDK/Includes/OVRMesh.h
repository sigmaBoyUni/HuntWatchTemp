#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRMesh : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRMesh", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: OVRMesh/IOVRMeshDataProvider */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _dataProvider() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dataProvider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRMesh/IOVRMeshDataProvider */
		void set__dataProvider(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_dataProvider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRMesh/MeshType */
		template <typename T = int> T _meshType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_meshType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRMesh/MeshType */
		void set__meshType(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_meshType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Mesh */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _mesh() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_mesh");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Mesh */
		void set__mesh(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_mesh");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $IsInitialized$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsInitialized$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$IsInitialized$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsInitialized$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsInitialized() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsInitialized", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_IsInitialized(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsInitialized", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Mesh */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Mesh() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Mesh", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetMeshType(int type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMeshType", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ShouldInitialize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldInitialize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Initialize(int meshType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](meshType);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T TransformOvrpMesh(BNM::IL2CPP::Il2CppObject* ovrpMesh, BNM::IL2CPP::Il2CppObject* mesh) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TransformOvrpMesh", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ovrpMesh, mesh);
		}
		
	};
}
