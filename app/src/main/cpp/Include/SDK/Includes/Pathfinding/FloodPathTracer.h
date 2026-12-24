#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class FloodPathTracer : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "FloodPathTracer", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: Pathfinding.FloodPath */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T flood() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("flood");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.FloodPath */
		void set_flood(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("flood");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_hasEndPoint() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hasEndPoint", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: Pathfinding.FloodPathTracer */
		template <typename T = Pathfinding::FloodPathTracer*> static T Construct(BNM::Structures::Unity::Vector3 start, BNM::IL2CPP::Il2CppObject* flood, BNM::IL2CPP::Il2CppObject* callback) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Construct", 3);
			return __bnm__method__(start, flood, callback);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Setup(BNM::Structures::Unity::Vector3 start, BNM::IL2CPP::Il2CppObject* flood, BNM::IL2CPP::Il2CppObject* callback) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Setup", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](start, flood, callback);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Reset() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Initialize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CalculateStep(int64_t targetTick) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateStep", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetTick);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Trace(BNM::IL2CPP::Il2CppObject* from) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Trace", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](from);
		}
		
	};
}
