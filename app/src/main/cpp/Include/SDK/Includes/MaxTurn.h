#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class MaxTurn : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "MaxTurn", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T preRightCircleCenter() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("preRightCircleCenter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_preRightCircleCenter(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("preRightCircleCenter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T preLeftCircleCenter() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("preLeftCircleCenter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_preLeftCircleCenter(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("preLeftCircleCenter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T rightCircleCenter() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightCircleCenter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_rightCircleCenter(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("rightCircleCenter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T leftCircleCenter() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftCircleCenter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_leftCircleCenter(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("leftCircleCenter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> T vaRight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("vaRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Double */
		void set_vaRight(double value) {
			static BNM::Field<double> __bnm__field__ = StaticClass().GetField("vaRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> T vaLeft() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("vaLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Double */
		void set_vaLeft(double value) {
			static BNM::Field<double> __bnm__field__ = StaticClass().GetField("vaLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> T preVaLeft() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("preVaLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Double */
		void set_preVaLeft(double value) {
			static BNM::Field<double> __bnm__field__ = StaticClass().GetField("preVaLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> T preVaRight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("preVaRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Double */
		void set_preVaRight(double value) {
			static BNM::Field<double> __bnm__field__ = StaticClass().GetField("preVaRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> T gammaLeft() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("gammaLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Double */
		void set_gammaLeft(double value) {
			static BNM::Field<double> __bnm__field__ = StaticClass().GetField("gammaLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> T gammaRight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("gammaRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Double */
		void set_gammaRight(double value) {
			static BNM::Field<double> __bnm__field__ = StaticClass().GetField("gammaRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> T betaRightRight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("betaRightRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Double */
		void set_betaRightRight(double value) {
			static BNM::Field<double> __bnm__field__ = StaticClass().GetField("betaRightRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> T betaRightLeft() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("betaRightLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Double */
		void set_betaRightLeft(double value) {
			static BNM::Field<double> __bnm__field__ = StaticClass().GetField("betaRightLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> T betaLeftRight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("betaLeftRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Double */
		void set_betaLeftRight(double value) {
			static BNM::Field<double> __bnm__field__ = StaticClass().GetField("betaLeftRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> T betaLeftLeft() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("betaLeftLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Double */
		void set_betaLeftLeft(double value) {
			static BNM::Field<double> __bnm__field__ = StaticClass().GetField("betaLeftLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> T deltaRightLeft() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("deltaRightLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Double */
		void set_deltaRightLeft(double value) {
			static BNM::Field<double> __bnm__field__ = StaticClass().GetField("deltaRightLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> T deltaLeftRight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("deltaLeftRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Double */
		void set_deltaLeftRight(double value) {
			static BNM::Field<double> __bnm__field__ = StaticClass().GetField("deltaLeftRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> T alfaRightRight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("alfaRightRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Double */
		void set_alfaRightRight(double value) {
			static BNM::Field<double> __bnm__field__ = StaticClass().GetField("alfaRightRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> T alfaLeftLeft() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("alfaLeftLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Double */
		void set_alfaLeftLeft(double value) {
			static BNM::Field<double> __bnm__field__ = StaticClass().GetField("alfaLeftLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> T alfaRightLeft() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("alfaRightLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Double */
		void set_alfaRightLeft(double value) {
			static BNM::Field<double> __bnm__field__ = StaticClass().GetField("alfaRightLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> T alfaLeftRight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("alfaLeftRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Double */
		void set_alfaLeftRight(double value) {
			static BNM::Field<double> __bnm__field__ = StaticClass().GetField("alfaLeftRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnTangentUpdate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTangentUpdate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
		template <typename T = void> T PointToTangent(void* /*GENERICTYPE*/ turnList) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PointToTangent", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](turnList);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T TangentToPoint(void* /*GENERICTYPE*/ turnList) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TangentToPoint", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](turnList);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetPath(BNM::IL2CPP::Il2CppObject* turn, void* /*GENERICTYPE*/ output) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPath", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](turn, output);
		}
		
	};
}
