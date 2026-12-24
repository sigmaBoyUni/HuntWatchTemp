#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Lib {
			class MicDebug : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Lib", "MicDebug", BNM::Image("Meta.VoiceSDK.Mic.Common.dll"));
				}
				
				/* @brief Orig Type: Meta.WitAi.Interfaces.IAudioInputSource */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _micSource() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_micSource");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Interfaces.IAudioInputSource */
				void set__micSource(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_micSource");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T fileDirectory() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fileDirectory");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_fileDirectory(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("fileDirectory");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T fileName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fileName");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_fileName(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("fileName");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.IO.FileStream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _fileStream() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_fileStream");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IO.FileStream */
				void set__fileStream(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_fileStream");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _buffer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_buffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set__buffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_buffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T FLOAT_TO_SHORT() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FLOAT_TO_SHORT");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_FLOAT_TO_SHORT(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("FLOAT_TO_SHORT");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T BYTES_PER_SHORT() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BYTES_PER_SHORT");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_BYTES_PER_SHORT(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("BYTES_PER_SHORT");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnEnable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDisable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDestroy() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnStartRecording() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStartRecording", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnSampleReady(int sampleCount, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* sample, float levelMax) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSampleReady", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sampleCount, sample, levelMax);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnStopRecording() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStopRecording", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UnloadStream() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnloadStream", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
