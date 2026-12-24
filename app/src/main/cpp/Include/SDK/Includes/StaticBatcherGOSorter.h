#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class StaticBatcherGOSorter : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "StaticBatcherGOSorter", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> T GetMaterialId(BNM::IL2CPP::Il2CppObject* renderer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMaterialId", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](renderer);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetLightmapIndex(BNM::IL2CPP::Il2CppObject* renderer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLightmapIndex", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](renderer);
		}
		/* @brief Orig Type: UnityEngine.Renderer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetRenderer(BNM::IL2CPP::Il2CppObject* go) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRenderer", 1);
			return __bnm__method__(go);
		}
		/* @brief Orig Type: UnityEngine.Mesh */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetMesh(BNM::IL2CPP::Il2CppObject* go) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMesh", 1);
			return __bnm__method__(go);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> T GetRendererId(BNM::IL2CPP::Il2CppObject* renderer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRendererId", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](renderer);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetScaleFlip(BNM::IL2CPP::Il2CppObject* go) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetScaleFlip", 1);
			return __bnm__method__(go);
		}
		
	};
}
