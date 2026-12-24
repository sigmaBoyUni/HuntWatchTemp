#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Examples {
		class LocalSpaceRichAI : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Examples", "LocalSpaceRichAI", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			/* @brief Orig Type: Pathfinding.LocalSpaceGraph */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T graph() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("graph");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.LocalSpaceGraph */
			void set_graph(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("graph");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RefreshTransform() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RefreshTransform", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Start() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CalculatePathRequestEndpoints(BNM::IL2CPP::Il2CppObject** start, BNM::IL2CPP::Il2CppObject** end) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculatePathRequestEndpoints", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](start, end);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Update() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
