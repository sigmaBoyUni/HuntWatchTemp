#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class TempoUp$1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "TempoUp`1", BNM::Image("PhotonVoice.API.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T sizeofT() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sizeofT");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_sizeofT(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("sizeofT");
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
		template <typename T = int> T skipGroup() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("skipGroup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_skipGroup(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("skipGroup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T skipFactor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("skipFactor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_skipFactor(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("skipFactor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T sign() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sign");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_sign(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("sign");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T waveCnt() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("waveCnt");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_waveCnt(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("waveCnt");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T skipping() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("skipping");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_skipping(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("skipping");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Begin(int channels, int changePerc, int skipGroup) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Begin", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channels, changePerc, skipGroup);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T Process(void* s, void* d) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Process", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s, d);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T End(void* s) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("End", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T processFloat(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* s, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* d) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("processFloat", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s, d);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T endFloat(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* s) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("endFloat", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T processShort(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* s, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* d) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("processShort", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s, d);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T endShort(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* s) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("endShort", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s);
		}
		
	};
}
