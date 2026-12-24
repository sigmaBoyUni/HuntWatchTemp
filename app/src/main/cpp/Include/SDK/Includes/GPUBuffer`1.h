#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class GPUBuffer$1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "GPUBuffer`1", BNM::Image("UnityEngine.UIElementsNativeModule.dll"));
		}
		
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T buffer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("buffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		void set_buffer(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("buffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T elemCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("elemCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_elemCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("elemCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T elemStride() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("elemStride");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_elemStride(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("elemStride");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Dispose() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateRanges(void* /*GENERICTYPE*/ ranges, int rangesMin, int rangesMax) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateRanges", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ranges, rangesMin, rangesMax);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_ElementStride() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ElementStride", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T get_BufferPointer() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BufferPointer", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
