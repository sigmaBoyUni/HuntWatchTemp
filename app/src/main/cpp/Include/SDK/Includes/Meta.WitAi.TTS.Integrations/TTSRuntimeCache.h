#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace TTS {
			namespace Integrations {
				class TTSRuntimeCache : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.WitAi.TTS.Integrations", "TTSRuntimeCache", BNM::Image("Meta.WitAi.TTS.dll"));
					}
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T ClipLimit() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ClipLimit");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_ClipLimit(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ClipLimit");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T ClipCapacity() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ClipCapacity");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					void set_ClipCapacity(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ClipCapacity");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T RamLimit() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RamLimit");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_RamLimit(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("RamLimit");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T RamCapacity() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RamCapacity");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					void set_RamCapacity(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("RamCapacity");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Events.TTSClipEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $OnClipAdded$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$OnClipAdded$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Events.TTSClipEvent */
					void set_$OnClipAdded$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$OnClipAdded$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Events.TTSClipEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $OnClipRemoved$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$OnClipRemoved$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Events.TTSClipEvent */
					void set_$OnClipRemoved$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$OnClipRemoved$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,Meta.WitAi.TTS.Data.TTSClipData> */
					template <typename T = void* /*GENERICTYPE*/> T _clips() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_clips");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,Meta.WitAi.TTS.Data.TTSClipData> */
					void set__clips(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_clips");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
					template <typename T = void* /*GENERICTYPE*/> T _clipOrder() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_clipOrder");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<System.String> */
					void set__clipOrder(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_clipOrder");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: Meta.WitAi.TTS.Events.TTSClipEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnClipAdded() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnClipAdded", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_OnClipAdded(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_OnClipAdded", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Events.TTSClipEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnClipRemoved() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnClipRemoved", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_OnClipRemoved(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_OnClipRemoved", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Data.TTSClipData[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetClips() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClips", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnDestroy() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Data.TTSClipData */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetClip(BNM::Structures::Mono::String* clipID) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClip", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipID);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T AddClip(BNM::IL2CPP::Il2CppObject* clipData) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddClip", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T RemoveClip(BNM::Structures::Mono::String* clipID) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveClip", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipID);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T IsCacheFull() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsCacheFull", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T GetCacheDiskSize() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCacheDiskSize", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Int64 */
					template <typename T = int64_t> static T GetClipBytes(BNM::IL2CPP::Il2CppObject* clip) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClipBytes", 1);
						return __bnm__method__(clip);
					}
					/* @brief Orig Type: System.Int64 */
					template <typename T = int64_t> static T GetClipBytes_1(int channels, int samples) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClipBytes", 2);
						return __bnm__method__(channels, samples);
					}
					
				};
			}
		}
	}
}
