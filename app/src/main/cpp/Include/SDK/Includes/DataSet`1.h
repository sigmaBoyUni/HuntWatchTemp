#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class DataSet$1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "DataSet`1", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $disposed$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$disposed$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$disposed$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$disposed$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.UIElements.UIR.Utility/GPUBuffer`1<T> */
		template <typename T = void* /*GENERICTYPE*/> T gpuData() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("gpuData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UIElements.UIR.Utility/GPUBuffer`1<T> */
		void set_gpuData(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("gpuData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Unity.Collections.NativeArray`1<T> */
		template <typename T = void* /*GENERICTYPE*/> T cpuData() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cpuData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Unity.Collections.NativeArray`1<T> */
		void set_cpuData(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("cpuData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Unity.Collections.NativeArray`1<UnityEngine.UIElements.UIR.GfxUpdateBufferRange> */
		template <typename T = void* /*GENERICTYPE*/> T updateRanges() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("updateRanges");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Unity.Collections.NativeArray`1<UnityEngine.UIElements.UIR.GfxUpdateBufferRange> */
		void set_updateRanges(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("updateRanges");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.UIElements.UIR.GPUBufferAllocator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T allocator() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("allocator");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UIElements.UIR.GPUBufferAllocator */
		void set_allocator(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("allocator");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T m_UpdateRangePoolSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UpdateRangePoolSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		void set_m_UpdateRangePoolSize(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("m_UpdateRangePoolSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T m_ElemStride() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ElemStride");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		void set_m_ElemStride(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("m_ElemStride");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T m_UpdateRangeMin() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UpdateRangeMin");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		void set_m_UpdateRangeMin(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("m_UpdateRangeMin");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T m_UpdateRangeMax() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UpdateRangeMax");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		void set_m_UpdateRangeMax(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("m_UpdateRangeMax");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T m_UpdateRangesEnqueued() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UpdateRangesEnqueued");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		void set_m_UpdateRangesEnqueued(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("m_UpdateRangesEnqueued");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T m_UpdateRangesBatchStart() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UpdateRangesBatchStart");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		void set_m_UpdateRangesBatchStart(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("m_UpdateRangesBatchStart");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_UpdateRangesSaturated() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UpdateRangesSaturated");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_UpdateRangesSaturated(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_UpdateRangesSaturated");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_disposed() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_disposed", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_disposed(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_disposed", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Dispose() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Dispose_1(bool disposing) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RegisterUpdate(BNM::Types::uint start, BNM::Types::uint size) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterUpdate", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](start, size);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T HasMappedBufferRange() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasMappedBufferRange", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SendUpdates() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendUpdates", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SendFullRange() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendFullRange", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SendPartialRanges() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendPartialRanges", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ResetUpdateState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetUpdateState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
