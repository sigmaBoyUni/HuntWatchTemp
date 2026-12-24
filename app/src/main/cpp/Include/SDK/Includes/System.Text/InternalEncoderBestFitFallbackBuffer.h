#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Text {
		class InternalEncoderBestFitFallbackBuffer : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Text", "InternalEncoderBestFitFallbackBuffer", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Char */
			template <typename T = char> T _cBestFit() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_cBestFit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char */
			void set__cBestFit(char value) {
				static BNM::Field<char> __bnm__field__ = StaticClass().GetField("_cBestFit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Text.InternalEncoderBestFitFallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _oFallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_oFallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.InternalEncoderBestFitFallback */
			void set__oFallback(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_oFallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _iCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_iCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__iCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_iCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _iSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_iSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__iSize(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_iSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_InternalSyncObject() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_InternalSyncObject");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			static void set_s_InternalSyncObject(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_InternalSyncObject");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_InternalSyncObject() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InternalSyncObject", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Fallback(char charUnknown, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Fallback", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](charUnknown, index);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Fallback_1(char charUnknownHigh, char charUnknownLow, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Fallback", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](charUnknownHigh, charUnknownLow, index);
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> T GetNextChar() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNextChar", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T MovePrevious() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MovePrevious", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_Remaining() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Remaining", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Reset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> T TryBestFit(char cUnknown) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryBestFit", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cUnknown);
			}
			
		};
	}
}
