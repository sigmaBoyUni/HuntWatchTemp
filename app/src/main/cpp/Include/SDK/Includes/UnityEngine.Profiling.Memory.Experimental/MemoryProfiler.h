#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Profiling {
		namespace Memory {
			namespace Experimental {
				class MemoryProfiler : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.Profiling.Memory.Experimental", "MemoryProfiler", BNM::Image("UnityEngine.CoreModule.dll"));
					}
					
					/* @brief Orig Type: System.Action`2<System.String,System.Boolean> */
					template <typename T = void* /*GENERICTYPE*/> static T m_SnapshotFinished() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SnapshotFinished");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Action`2<System.String,System.Boolean> */
					static void set_m_SnapshotFinished(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_SnapshotFinished");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Action`3<System.String,System.Boolean,UnityEngine.Profiling.Experimental.DebugScreenCapture> */
					template <typename T = void* /*GENERICTYPE*/> static T m_SaveScreenshotToDisk() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SaveScreenshotToDisk");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Action`3<System.String,System.Boolean,UnityEngine.Profiling.Experimental.DebugScreenCapture> */
					static void set_m_SaveScreenshotToDisk(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_SaveScreenshotToDisk");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Action`1<UnityEngine.Profiling.Memory.Experimental.MetaData> */
					template <typename T = void* /*GENERICTYPE*/> static T createMetaData() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("createMetaData");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Action`1<UnityEngine.Profiling.Memory.Experimental.MetaData> */
					static void set_createMetaData(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("createMetaData");
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T PrepareMetadata() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrepareMetadata", 0);
						return __bnm__method__();
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T WriteIntToByteArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array, int offset, int $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteIntToByteArray", 3);
						return __bnm__method__(array, offset, $value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T WriteStringToByteArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array, int offset, BNM::Structures::Mono::String* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteStringToByteArray", 3);
						return __bnm__method__(array, offset, $value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T FinalizeSnapshot(BNM::Structures::Mono::String* path, bool result) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinalizeSnapshot", 2);
						return __bnm__method__(path, result);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T SaveScreenshotToDisk(BNM::Structures::Mono::String* path, bool result, BNM::Types::nuint pixelsPtr, int pixelsCount, int format, int width, int height) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SaveScreenshotToDisk", 7);
						return __bnm__method__(path, result, pixelsPtr, pixelsCount, format, width, height);
					}
					
				};
			}
		}
	}
}
