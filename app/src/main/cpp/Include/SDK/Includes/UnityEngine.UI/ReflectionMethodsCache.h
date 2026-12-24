#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		class ReflectionMethodsCache : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UI", "ReflectionMethodsCache", BNM::Image("UnityEngine.UI.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UI.ReflectionMethodsCache/Raycast3DCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T raycast3D() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("raycast3D");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.ReflectionMethodsCache/Raycast3DCallback */
			void set_raycast3D(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("raycast3D");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UI.ReflectionMethodsCache/RaycastAllCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T raycast3DAll() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("raycast3DAll");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.ReflectionMethodsCache/RaycastAllCallback */
			void set_raycast3DAll(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("raycast3DAll");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UI.ReflectionMethodsCache/GetRaycastNonAllocCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T getRaycastNonAlloc() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("getRaycastNonAlloc");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.ReflectionMethodsCache/GetRaycastNonAllocCallback */
			void set_getRaycastNonAlloc(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("getRaycastNonAlloc");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UI.ReflectionMethodsCache/Raycast2DCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T raycast2D() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("raycast2D");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.ReflectionMethodsCache/Raycast2DCallback */
			void set_raycast2D(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("raycast2D");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UI.ReflectionMethodsCache/GetRayIntersectionAllCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T getRayIntersectionAll() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("getRayIntersectionAll");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.ReflectionMethodsCache/GetRayIntersectionAllCallback */
			void set_getRayIntersectionAll(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("getRayIntersectionAll");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UI.ReflectionMethodsCache/GetRayIntersectionAllNonAllocCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T getRayIntersectionAllNonAlloc() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("getRayIntersectionAllNonAlloc");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.ReflectionMethodsCache/GetRayIntersectionAllNonAllocCallback */
			void set_getRayIntersectionAllNonAlloc(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("getRayIntersectionAllNonAlloc");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UI.ReflectionMethodsCache */
			template <typename T = UnityEngine::UI::ReflectionMethodsCache*> static T s_ReflectionMethodsCache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ReflectionMethodsCache");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.ReflectionMethodsCache */
			static void set_s_ReflectionMethodsCache(UnityEngine::UI::ReflectionMethodsCache* value) {
				static BNM::Field<UnityEngine::UI::ReflectionMethodsCache*> __bnm__field__ = StaticClass().GetField("s_ReflectionMethodsCache");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UI.ReflectionMethodsCache */
			template <typename T = UnityEngine::UI::ReflectionMethodsCache*> static T get_Singleton() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Singleton", 0);
				return __bnm__method__();
			}
			
		};
	}
}
