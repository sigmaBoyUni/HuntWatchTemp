#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class GC

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "GC", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T EPHEMERON_TOMBSTONE() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EPHEMERON_TOMBSTONE");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Object */
		static void set_EPHEMERON_TOMBSTONE(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("EPHEMERON_TOMBSTONE");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetCollectionCount(int generation) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("System::GC::GetCollectionCount");
			return (T)__bnm__method__(generation);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetMaxGeneration() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System::GC::GetMaxGeneration");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T InternalCollect(int generation) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("System::GC::InternalCollect");
			return (T)__bnm__method__(generation);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T register_ephemeron_array(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("System::GC::register_ephemeron_array");
			return (T)__bnm__method__(array);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_ephemeron_tombstone() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System::GC::get_ephemeron_tombstone");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetMemoryInfo(BNM::IL2CPP::Il2CppObject** highMemLoadThreshold, BNM::IL2CPP::Il2CppObject** totalPhysicalMem, BNM::IL2CPP::Il2CppObject** lastRecordedMemLoad, BNM::IL2CPP::Il2CppObject** lastRecordedHeapSize, BNM::IL2CPP::Il2CppObject** lastRecordedFragmentation) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMemoryInfo", 5);
			return __bnm__method__(highMemLoadThreshold, totalPhysicalMem, lastRecordedMemLoad, lastRecordedHeapSize, lastRecordedFragmentation);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Collect(int generation) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Collect", 1);
			return __bnm__method__(generation);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Collect_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Collect", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Collect_2(int generation, int mode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Collect", 2);
			return __bnm__method__(generation, mode);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Collect_3(int generation, int mode, bool blocking) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Collect", 3);
			return __bnm__method__(generation, mode, blocking);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Collect_4(int generation, int mode, bool blocking, bool compacting) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Collect", 4);
			return __bnm__method__(generation, mode, blocking, compacting);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T CollectionCount(int generation) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CollectionCount", 1);
			return __bnm__method__(generation);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T KeepAlive(BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("KeepAlive", 1);
			return __bnm__method__(obj);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T get_MaxGeneration() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MaxGeneration", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T _SuppressFinalize(BNM::IL2CPP::Il2CppObject* o) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System::GC::_SuppressFinalize");
			return (T)__bnm__method__(o);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SuppressFinalize(BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SuppressFinalize", 1);
			return __bnm__method__(obj);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T _ReRegisterForFinalize(BNM::IL2CPP::Il2CppObject* o) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System::GC::_ReRegisterForFinalize");
			return (T)__bnm__method__(o);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ReRegisterForFinalize(BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReRegisterForFinalize", 1);
			return __bnm__method__(obj);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T GetTotalMemory(bool forceFullCollection) {
			static auto __bnm__method__ = (T(*)(bool))BNM::GetExternMethod("System::GC::GetTotalMemory");
			return (T)__bnm__method__(forceFullCollection);
		}
		
	};
}
