#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class FunnelModifier : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "FunnelModifier", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T unwrap() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unwrap");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_unwrap(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("unwrap");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T splitAtEveryPortal() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("splitAtEveryPortal");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_splitAtEveryPortal(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("splitAtEveryPortal");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_Order() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Order", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Apply(BNM::IL2CPP::Il2CppObject* p) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Apply", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p);
		}
		
	};
}
