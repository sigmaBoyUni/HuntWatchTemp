#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class AutoRepathPolicy : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "AutoRepathPolicy", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: Pathfinding.AutoRepathPolicy/Mode */
		template <typename T = int> T mode() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.AutoRepathPolicy/Mode */
		void set_mode(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("mode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T period() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("period");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_period(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("period");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T sensitivity() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sensitivity");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_sensitivity(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("sensitivity");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T maximumPeriod() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maximumPeriod");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_maximumPeriod(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("maximumPeriod");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T visualizeSensitivity() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("visualizeSensitivity");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_visualizeSensitivity(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("visualizeSensitivity");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T lastDestination() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastDestination");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_lastDestination(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("lastDestination");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T lastRepathTime() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastRepathTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_lastRepathTime(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("lastRepathTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ShouldRecalculatePath(BNM::Structures::Unity::Vector3 position, float radius, BNM::Structures::Unity::Vector3 destination) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldRecalculatePath", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, radius, destination);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Reset() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DidRecalculatePath(BNM::Structures::Unity::Vector3 destination) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DidRecalculatePath", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](destination);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DrawGizmos(BNM::Structures::Unity::Vector3 position, float radius) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawGizmos", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, radius);
		}
		
	};
}
