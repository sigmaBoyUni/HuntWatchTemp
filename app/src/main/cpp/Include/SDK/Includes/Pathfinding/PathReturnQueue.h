#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class PathReturnQueue : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "PathReturnQueue", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.Queue`1<Pathfinding.Path> */
		template <typename T = void* /*GENERICTYPE*/> T pathReturnQueue() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pathReturnQueue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Queue`1<Pathfinding.Path> */
		void set_pathReturnQueue(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("pathReturnQueue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T pathsClaimedSilentlyBy() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pathsClaimedSilentlyBy");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Object */
		void set_pathsClaimedSilentlyBy(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("pathsClaimedSilentlyBy");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Enqueue(BNM::IL2CPP::Il2CppObject* path) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Enqueue", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ReturnPaths(bool timeSlice) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReturnPaths", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](timeSlice);
		}
		
	};
}
