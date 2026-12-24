#pragma once
#include <BNMIncludes.hpp>

namespace GorillaExtensions {
	class GorillaExtensionMethods

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("GorillaExtensions", "GorillaExtensionMethods", BNM::Image("Assembly-CSharp.dll"));
		}
		
		
		/* @brief Orig Type: T */
		template <typename T = void*> static T GetComponentInHierarchy(BNM::IL2CPP::Il2CppObject* scene, bool includeInactive) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponentInHierarchy", 2);
			return __bnm__method__(scene, includeInactive);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<T> */
		template <typename T = void* /*GENERICTYPE*/> static T GetComponentsInHierarchy(BNM::IL2CPP::Il2CppObject* scene, bool includeInactive) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponentsInHierarchy", 2);
			return __bnm__method__(scene, includeInactive);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
		template <typename T = void* /*GENERICTYPE*/> static T GetGameObjectsInHierarchy(BNM::IL2CPP::Il2CppObject* scene, bool includeInactive) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGameObjectsInHierarchy", 2);
			return __bnm__method__(scene, includeInactive);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<T> */
		template <typename T = void* /*GENERICTYPE*/> static T GetComponentsWithPattern(BNM::IL2CPP::Il2CppObject* scene, BNM::Structures::Mono::String* pattern, bool includeInactive) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponentsWithPattern", 3);
			return __bnm__method__(scene, pattern, includeInactive);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
		template <typename T = void* /*GENERICTYPE*/> static T GetGameObjectsWithPattern(BNM::IL2CPP::Il2CppObject* scene, BNM::Structures::Mono::String* pattern, bool includeInactive) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGameObjectsWithPattern", 3);
			return __bnm__method__(scene, pattern, includeInactive);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<T> */
		template <typename T = void* /*GENERICTYPE*/> static T GetComponentsWithPatterns(BNM::IL2CPP::Il2CppObject* scene, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* patterns, bool includeInactive, int maxCount) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponentsWithPatterns", 4);
			return __bnm__method__(scene, patterns, includeInactive, maxCount);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<T> */
		template <typename T = void* /*GENERICTYPE*/> static T GetComponentsWithPatterns_1(BNM::IL2CPP::Il2CppObject* scene, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* patterns, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* excludePatterns, bool includeInactive, int maxCount) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponentsWithPatterns", 5);
			return __bnm__method__(scene, patterns, excludePatterns, includeInactive, maxCount);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
		template <typename T = void* /*GENERICTYPE*/> static T GetGameObjectsWithPatterns(BNM::IL2CPP::Il2CppObject* scene, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* patterns, bool includeInactive, int maxCount) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGameObjectsWithPatterns", 4);
			return __bnm__method__(scene, patterns, includeInactive, maxCount);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
		template <typename T = void* /*GENERICTYPE*/> static T GetGameObjectsWithPatterns_1(BNM::IL2CPP::Il2CppObject* scene, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* patterns, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* excludePatterns, bool includeInactive, int maxCount) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGameObjectsWithPatterns", 5);
			return __bnm__method__(scene, patterns, excludePatterns, includeInactive, maxCount);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<T> */
		template <typename T = void* /*GENERICTYPE*/> static T GetComponentsByName(BNM::IL2CPP::Il2CppObject* xform, BNM::Structures::Mono::String* name, bool includeInactive) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponentsByName", 3);
			return __bnm__method__(xform, name, includeInactive);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetPath(BNM::IL2CPP::Il2CppObject* transform) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPath", 1);
			return __bnm__method__(transform);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetPath_1(BNM::IL2CPP::Il2CppObject* transform, BNM::IL2CPP::Il2CppObject* stopper) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPath", 2);
			return __bnm__method__(transform, stopper);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetPath_2(BNM::IL2CPP::Il2CppObject* gameObject) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPath", 1);
			return __bnm__method__(gameObject);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
		template <typename T = void* /*GENERICTYPE*/> static T GetGameObjectsInHierarchy_1(BNM::IL2CPP::Il2CppObject* scene, BNM::Structures::Mono::String* name, bool includeInactive) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGameObjectsInHierarchy", 3);
			return __bnm__method__(scene, name, includeInactive);
		}
		/* @brief Orig Type: T */
		template <typename T = void*> static T GetOrAddComponent(BNM::IL2CPP::Il2CppObject* gameObject) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOrAddComponent", 1);
			return __bnm__method__(gameObject);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetLossyScale(BNM::IL2CPP::Il2CppObject* transform, BNM::Structures::Unity::Vector3 scale) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLossyScale", 2);
			return __bnm__method__(transform, scale);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T xx(float v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xx", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T xx_1(BNM::Structures::Unity::Vector2 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xx", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T xy(BNM::Structures::Unity::Vector2 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xy", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T yy(BNM::Structures::Unity::Vector2 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("yy", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T xx_2(BNM::Structures::Unity::Vector3 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xx", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T xy_1(BNM::Structures::Unity::Vector3 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xy", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T xz(BNM::Structures::Unity::Vector3 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xz", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T yy_1(BNM::Structures::Unity::Vector3 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("yy", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T yz(BNM::Structures::Unity::Vector3 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("yz", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T zz(BNM::Structures::Unity::Vector3 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("zz", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T xx_3(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xx", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T xy_2(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xy", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T xz_1(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xz", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T xw(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xw", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T yy_2(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("yy", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T yz_1(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("yz", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T yw(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("yw", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T zz_1(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("zz", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T zw(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("zw", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T ww(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ww", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T xxx(float v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xxx", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T xxx_1(BNM::Structures::Unity::Vector2 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xxx", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T xxy(BNM::Structures::Unity::Vector2 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xxy", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T xyy(BNM::Structures::Unity::Vector2 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xyy", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T yyy(BNM::Structures::Unity::Vector2 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("yyy", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T xxx_2(BNM::Structures::Unity::Vector3 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xxx", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T xxy_1(BNM::Structures::Unity::Vector3 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xxy", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T xxz(BNM::Structures::Unity::Vector3 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xxz", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T xyy_1(BNM::Structures::Unity::Vector3 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xyy", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T xyz(BNM::Structures::Unity::Vector3 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xyz", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T xzz(BNM::Structures::Unity::Vector3 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xzz", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T yyy_1(BNM::Structures::Unity::Vector3 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("yyy", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T yyz(BNM::Structures::Unity::Vector3 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("yyz", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T yzz(BNM::Structures::Unity::Vector3 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("yzz", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T zzz(BNM::Structures::Unity::Vector3 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("zzz", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T xxx_3(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xxx", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T xxy_2(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xxy", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T xxz_1(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xxz", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T xxw(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xxw", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T xyy_2(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xyy", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T xyz_1(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xyz", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T xyw(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xyw", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T xzz_1(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xzz", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T xzw(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xzw", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T xww(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xww", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T yyy_2(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("yyy", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T yyz_1(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("yyz", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T yyw(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("yyw", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T yzz_1(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("yzz", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T yzw(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("yzw", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T yww(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("yww", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T zzz_1(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("zzz", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T zzw(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("zzw", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T zww(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("zww", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T www(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("www", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T xxxx(float v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xxxx", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T xxxx_1(BNM::Structures::Unity::Vector2 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xxxx", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T xxxy(BNM::Structures::Unity::Vector2 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xxxy", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T xxyy(BNM::Structures::Unity::Vector2 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xxyy", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T xyyy(BNM::Structures::Unity::Vector2 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xyyy", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T yyyy(BNM::Structures::Unity::Vector2 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("yyyy", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T xxxx_2(BNM::Structures::Unity::Vector3 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xxxx", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T xxxy_1(BNM::Structures::Unity::Vector3 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xxxy", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T xxxz(BNM::Structures::Unity::Vector3 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xxxz", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T xxyy_1(BNM::Structures::Unity::Vector3 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xxyy", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T xxyz(BNM::Structures::Unity::Vector3 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xxyz", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T xxzz(BNM::Structures::Unity::Vector3 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xxzz", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T xyyy_1(BNM::Structures::Unity::Vector3 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xyyy", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T xyyz(BNM::Structures::Unity::Vector3 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xyyz", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T xyzz(BNM::Structures::Unity::Vector3 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xyzz", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T xzzz(BNM::Structures::Unity::Vector3 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xzzz", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T yyyy_1(BNM::Structures::Unity::Vector3 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("yyyy", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T yyyz(BNM::Structures::Unity::Vector3 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("yyyz", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T yyzz(BNM::Structures::Unity::Vector3 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("yyzz", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T yzzz(BNM::Structures::Unity::Vector3 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("yzzz", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T zzzz(BNM::Structures::Unity::Vector3 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("zzzz", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T xxxx_3(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xxxx", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T xxxy_2(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xxxy", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T xxxz_1(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xxxz", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T xxxw(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xxxw", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T xxyy_2(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xxyy", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T xxyz_1(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xxyz", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T xxyw(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xxyw", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T xxzz_1(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xxzz", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T xxzw(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xxzw", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T xxww(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xxww", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T xyyy_2(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xyyy", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T xyyz_1(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xyyz", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T xyyw(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xyyw", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T xyzz_1(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xyzz", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T xyzw(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xyzw", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T xyww(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xyww", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T xzzz_1(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xzzz", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T xzzw(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xzzw", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T xzww(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xzww", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T xwww(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xwww", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T yyyy_2(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("yyyy", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T yyyz_1(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("yyyz", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T yyyw(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("yyyw", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T yyzz_1(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("yyzz", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T yyzw(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("yyzw", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T yyww(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("yyww", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T yzzz_1(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("yzzz", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T yzzw(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("yzzw", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T yzww(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("yzww", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T ywww(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ywww", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T zzzz_1(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("zzzz", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T zzzw(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("zzzw", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T zzww(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("zzww", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T zwww(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("zwww", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T wwww(BNM::Structures::Unity::Vector4 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("wwww", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T WithX(BNM::Structures::Unity::Vector4 v, float x) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WithX", 2);
			return __bnm__method__(v, x);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T WithY(BNM::Structures::Unity::Vector4 v, float y) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WithY", 2);
			return __bnm__method__(v, y);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T WithZ(BNM::Structures::Unity::Vector4 v, float z) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WithZ", 2);
			return __bnm__method__(v, z);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T WithW(BNM::Structures::Unity::Vector4 v, float w) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WithW", 2);
			return __bnm__method__(v, w);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T WithX_1(BNM::Structures::Unity::Vector3 v, float x) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WithX", 2);
			return __bnm__method__(v, x);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T WithY_1(BNM::Structures::Unity::Vector3 v, float y) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WithY", 2);
			return __bnm__method__(v, y);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T WithZ_1(BNM::Structures::Unity::Vector3 v, float z) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WithZ", 2);
			return __bnm__method__(v, z);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T WithW_1(BNM::Structures::Unity::Vector3 v, float w) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WithW", 2);
			return __bnm__method__(v, w);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T WithX_2(BNM::Structures::Unity::Vector2 v, float x) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WithX", 2);
			return __bnm__method__(v, x);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T WithY_2(BNM::Structures::Unity::Vector2 v, float y) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WithY", 2);
			return __bnm__method__(v, y);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T WithZ_2(BNM::Structures::Unity::Vector2 v, float z) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WithZ", 2);
			return __bnm__method__(v, z);
		}
		
	};
}
