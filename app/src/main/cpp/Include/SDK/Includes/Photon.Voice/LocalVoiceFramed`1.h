#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		class LocalVoiceFramed$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "LocalVoiceFramed`1", BNM::Image("PhotonVoice.API.dll"));
			}
			
			/* @brief Orig Type: Photon.Voice.Framer`1<T> */
			template <typename T = void* /*GENERICTYPE*/> T framer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("framer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Voice.Framer`1<T> */
			void set_framer(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("framer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T preProcessorsCnt() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("preProcessorsCnt");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_preProcessorsCnt(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("preProcessorsCnt");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Photon.Voice.IProcessor`1<T>> */
			template <typename T = void* /*GENERICTYPE*/> T processors() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("processors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Photon.Voice.IProcessor`1<T>> */
			void set_processors(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("processors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T dataEncodeThreadStarted() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dataEncodeThreadStarted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_dataEncodeThreadStarted(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("dataEncodeThreadStarted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Queue`1<T[]> */
			template <typename T = void* /*GENERICTYPE*/> T pushDataQueue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pushDataQueue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Queue`1<T[]> */
			void set_pushDataQueue(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("pushDataQueue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.AutoResetEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T pushDataQueueReady() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pushDataQueueReady");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.AutoResetEvent */
			void set_pushDataQueueReady(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("pushDataQueueReady");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Voice.FactoryPrimitiveArrayPool`1<T> */
			template <typename T = void* /*GENERICTYPE*/> T bufferFactory() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bufferFactory");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Voice.FactoryPrimitiveArrayPool`1<T> */
			void set_bufferFactory(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("bufferFactory");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T framesSkippedNextLog() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("framesSkippedNextLog");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_framesSkippedNextLog(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("framesSkippedNextLog");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T framesSkipped() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("framesSkipped");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_framesSkipped(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("framesSkipped");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T exitThread() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("exitThread");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_exitThread(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("exitThread");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T processNullFramesCnt() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("processNullFramesCnt");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_processNullFramesCnt(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("processNullFramesCnt");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: T[] */
			template <typename T = void*> T processFrame(void* buf) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("processFrame", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buf);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddPostProcessor(void* processors) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddPostProcessor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](processors);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddPreProcessor(void* processors) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddPreProcessor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](processors);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ClearProcessors() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearProcessors", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Photon.Voice.FactoryPrimitiveArrayPool`1<T> */
			template <typename T = void* /*GENERICTYPE*/> T get_BufferFactory() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BufferFactory", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_PushDataAsyncReady() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PushDataAsyncReady", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PushDataAsync(void* buf) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PushDataAsync", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buf);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PushDataAsyncThread() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PushDataAsyncThread", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PushData(void* buf) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PushData", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buf);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
