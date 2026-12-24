#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass36_0 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass36_0", BNM::Image("Meta.WitAi.Lib.dll"));
		}
		
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T rawData() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rawData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte[] */
		void set_rawData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("rawData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Meta.WitAi.Requests.AudioStreamDecodeType */
		template <typename T = int> T decodeType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("decodeType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Meta.WitAi.Requests.AudioStreamDecodeType */
		void set_decodeType(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("decodeType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`2<UnityEngine.AudioClip,System.String> */
		template <typename T = void* /*GENERICTYPE*/> T onComplete() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onComplete");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`2<UnityEngine.AudioClip,System.String> */
		void set_onComplete(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("onComplete");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T clipName() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("clipName");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_clipName(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("clipName");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T channels() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("channels");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_channels(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("channels");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T sampleRate() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sampleRate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_sampleRate(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("sampleRate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Single[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetClipFromRawDataAsyncb__0() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<GetClipFromRawDataAsync>b__0", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetClipFromRawDataAsyncb__1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* samples, BNM::Structures::Mono::String* error) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<GetClipFromRawDataAsync>b__1", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](samples, error);
		}
		
	};
}
