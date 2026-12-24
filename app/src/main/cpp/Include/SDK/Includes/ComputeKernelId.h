#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ComputeKernelId : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ComputeKernelId", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T InitKernel() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InitKernel");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_InitKernel(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("InitKernel");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T MoveKernel() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MoveKernel");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_MoveKernel(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MoveKernel");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T WrapXKernel() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WrapXKernel");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_WrapXKernel(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("WrapXKernel");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T WrapYKernel() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WrapYKernel");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_WrapYKernel(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("WrapYKernel");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T WrapZKernel() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WrapZKernel");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_WrapZKernel(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("WrapZKernel");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T ExecuteKernel() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ExecuteKernel");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_ExecuteKernel(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ExecuteKernel");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
