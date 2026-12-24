#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class PolyOffsetBuilder : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "PolyOffsetBuilder", BNM::Image("Pathfinding.ClipperLib.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T m_buffLength() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_buffLength");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_m_buffLength(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_buffLength");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<System.Collections.Generic.List`1<Pathfinding.ClipperLib.IntPoint>> */
		template <typename T = void* /*GENERICTYPE*/> T m_p() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_p");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<System.Collections.Generic.List`1<Pathfinding.ClipperLib.IntPoint>> */
		void set_m_p(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_p");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.ClipperLib.IntPoint> */
		template <typename T = void* /*GENERICTYPE*/> T currentPoly() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentPoly");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<Pathfinding.ClipperLib.IntPoint> */
		void set_currentPoly(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("currentPoly");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.ClipperLib.DoublePoint> */
		template <typename T = void* /*GENERICTYPE*/> T normals() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("normals");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<Pathfinding.ClipperLib.DoublePoint> */
		void set_normals(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("normals");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> T m_delta() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_delta");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Double */
		void set_m_delta(double value) {
			static BNM::Field<double> __bnm__field__ = StaticClass().GetField("m_delta");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> T m_sinA() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_sinA");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Double */
		void set_m_sinA(double value) {
			static BNM::Field<double> __bnm__field__ = StaticClass().GetField("m_sinA");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> T m_sin() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_sin");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Double */
		void set_m_sin(double value) {
			static BNM::Field<double> __bnm__field__ = StaticClass().GetField("m_sin");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> T m_cos() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_cos");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Double */
		void set_m_cos(double value) {
			static BNM::Field<double> __bnm__field__ = StaticClass().GetField("m_cos");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> T m_miterLim() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_miterLim");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Double */
		void set_m_miterLim(double value) {
			static BNM::Field<double> __bnm__field__ = StaticClass().GetField("m_miterLim");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> T m_Steps360() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Steps360");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Double */
		void set_m_Steps360(double value) {
			static BNM::Field<double> __bnm__field__ = StaticClass().GetField("m_Steps360");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_i() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_i");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_i(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_i");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_j() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_j");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_j(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_j");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_k() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_k");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_k(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_k");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OffsetPoint(int jointype) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OffsetPoint", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointype);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddPoint(BNM::IL2CPP::Il2CppObject* pt) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddPoint", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pt);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DoSquare() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoSquare", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DoMiter(double r) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoMiter", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](r);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DoRound() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoRound", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
