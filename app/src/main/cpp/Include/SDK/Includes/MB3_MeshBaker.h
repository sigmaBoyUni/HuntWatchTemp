#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class MB3_MeshBaker : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "MB3_MeshBaker", BNM::Image("MeshBakerCore.dll"));
		}
		
		/* @brief Orig Type: DigitalOpus.MB.Core.MB3_MeshCombinerSingle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _meshCombiner() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_meshCombiner");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: DigitalOpus.MB.Core.MB3_MeshCombinerSingle */
		void set__meshCombiner(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_meshCombiner");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: DigitalOpus.MB.Core.MB3_MeshCombiner */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_meshCombiner() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_meshCombiner", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T BuildSceneMeshObject() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildSceneMeshObject", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ShowHide(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* gos, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* deleteGOs) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShowHide", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gos, deleteGOs);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ApplyShowHide() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyShowHide", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T AddDeleteGameObjects(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* gos, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* deleteGOs, bool disableRendererInSource) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddDeleteGameObjects", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gos, deleteGOs, disableRendererInSource);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T AddDeleteGameObjectsByID(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* gos, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* deleteGOinstanceIDs, bool disableRendererInSource) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddDeleteGameObjectsByID", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gos, deleteGOinstanceIDs, disableRendererInSource);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDestroy() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
