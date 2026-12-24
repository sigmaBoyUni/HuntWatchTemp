#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ConstantTurn : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ConstantTurn", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T circleCenter() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("circleCenter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_circleCenter(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("circleCenter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> T gamma1() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("gamma1");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Double */
		void set_gamma1(double value) {
			static BNM::Field<double> __bnm__field__ = StaticClass().GetField("gamma1");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> T gamma2() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("gamma2");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Double */
		void set_gamma2(double value) {
			static BNM::Field<double> __bnm__field__ = StaticClass().GetField("gamma2");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T clockwise() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("clockwise");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_clockwise(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("clockwise");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Prepare(int i, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* vectorPath) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Prepare", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i, vectorPath);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T TangentToTangent(void* /*GENERICTYPE*/ turnList) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TangentToTangent", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](turnList);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetPath(BNM::IL2CPP::Il2CppObject* turn, void* /*GENERICTYPE*/ output) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPath", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](turn, output);
		}
		
	};
}
