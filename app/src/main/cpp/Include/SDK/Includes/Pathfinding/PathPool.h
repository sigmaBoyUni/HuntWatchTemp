#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class PathPool

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "PathPool", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Type,System.Collections.Generic.Stack`1<Pathfinding.Path>> */
		template <typename T = void* /*GENERICTYPE*/> static T pool() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pool");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Type,System.Collections.Generic.Stack`1<Pathfinding.Path>> */
		static void set_pool(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("pool");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Type,System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> static T totalCreated() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("totalCreated");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Type,System.Int32> */
		static void set_totalCreated(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("totalCreated");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Pool(BNM::IL2CPP::Il2CppObject* path) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pool", 1);
			return __bnm__method__(path);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetTotalCreated(BNM::MonoType* type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTotalCreated", 1);
			return __bnm__method__(type);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetSize(BNM::MonoType* type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSize", 1);
			return __bnm__method__(type);
		}
		/* @brief Orig Type: T */
		template <typename T = void*> static T GetPath() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPath", 0);
			return __bnm__method__();
		}
		
	};
}
