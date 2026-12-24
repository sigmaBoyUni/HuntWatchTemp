#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRBoundary : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRBoundary", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T cachedVector3fSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cachedVector3fSize");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_cachedVector3fSize(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("cachedVector3fSize");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRNativeBuffer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cachedGeometryNativeBuffer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cachedGeometryNativeBuffer");
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRNativeBuffer */
		static void set_cachedGeometryNativeBuffer(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("cachedGeometryNativeBuffer");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T cachedGeometryManagedBuffer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cachedGeometryManagedBuffer");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single[] */
		static void set_cachedGeometryManagedBuffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("cachedGeometryManagedBuffer");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
		template <typename T = void* /*GENERICTYPE*/> T cachedGeometryList() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cachedGeometryList");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
		void set_cachedGeometryList(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("cachedGeometryList");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T GetConfigured() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConfigured", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRBoundary/BoundaryTestResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T TestNode(int node, int boundaryType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TestNode", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node, boundaryType);
		}
		/* @brief Orig Type: OVRBoundary/BoundaryTestResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T TestPoint(BNM::Structures::Unity::Vector3 point, int boundaryType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TestPoint", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point, boundaryType);
		}
		/* @brief Orig Type: UnityEngine.Vector3[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetGeometry(int boundaryType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGeometry", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](boundaryType);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T GetDimensions(int boundaryType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDimensions", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](boundaryType);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T GetVisible() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVisible", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetVisible(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetVisible", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		
	};
}
