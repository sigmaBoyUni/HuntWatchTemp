#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class NavmeshUpdateSettings : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "NavmeshUpdateSettings", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: Pathfinding.Util.TileHandler */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T handler() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("handler");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.Util.TileHandler */
		void set_handler(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("handler");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.IntRect> */
		template <typename T = void* /*GENERICTYPE*/> T forcedReloadRects() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("forcedReloadRects");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<Pathfinding.IntRect> */
		void set_forcedReloadRects(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("forcedReloadRects");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.NavmeshBase */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T graph() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("graph");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.NavmeshBase */
		void set_graph(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("graph");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Refresh(bool forceCreate) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Refresh", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](forceCreate);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnRecalculatedTiles(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* tiles) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRecalculatedTiles", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tiles);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddClipper(BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddClipper", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RemoveClipper(BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveClipper", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
		}
		
	};
}
