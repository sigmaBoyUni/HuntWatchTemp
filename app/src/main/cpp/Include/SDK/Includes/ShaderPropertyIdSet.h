#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ShaderPropertyIdSet : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ShaderPropertyIdSet", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T MoveParams() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MoveParams");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_MoveParams(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MoveParams");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T WrapParams() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WrapParams");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_WrapParams(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("WrapParams");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T Effectors() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Effectors");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_Effectors(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Effectors");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T EffectorIndices() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EffectorIndices");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_EffectorIndices(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("EffectorIndices");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T ReactorParams() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ReactorParams");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_ReactorParams(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ReactorParams");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T ComputeFieldParams() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ComputeFieldParams");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_ComputeFieldParams(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ComputeFieldParams");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T ComputeCells() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ComputeCells");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_ComputeCells(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ComputeCells");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T RenderFieldParams() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RenderFieldParams");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_RenderFieldParams(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("RenderFieldParams");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T RenderCells() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RenderCells");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_RenderCells(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("RenderCells");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T PositionSampleMultiplier() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PositionSampleMultiplier");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_PositionSampleMultiplier(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PositionSampleMultiplier");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T RotationSampleMultiplier() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RotationSampleMultiplier");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_RotationSampleMultiplier(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("RotationSampleMultiplier");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T PropagationParams() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PropagationParams");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_PropagationParams(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PropagationParams");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
