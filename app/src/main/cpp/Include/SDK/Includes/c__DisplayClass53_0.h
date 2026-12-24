#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass53_0 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass53_0", BNM::Image("Meta.WitAi.TTS.dll"));
		}
		
		/* @brief Orig Type: Meta.WitAi.TTS.TTSService */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $$4__this() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$$4__this");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Meta.WitAi.TTS.TTSService */
		void set_$$4__this(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$$4__this");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Meta.WitAi.TTS.Data.TTSClipData */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T clipData() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("clipData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Meta.WitAi.TTS.Data.TTSClipData */
		void set_clipData(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("clipData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T fromDisk() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fromDisk");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_fromDisk(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("fromDisk");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnStreamBeginb__0(BNM::IL2CPP::Il2CppObject* cs) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<OnStreamBegin>b__0", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cs);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnStreamBeginb__1(BNM::IL2CPP::Il2CppObject* cs) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<OnStreamBegin>b__1", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cs);
		}
		
	};
}
