#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Utf8MessageState : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Utf8MessageState", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T SequenceInProgress() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SequenceInProgress");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_SequenceInProgress(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("SequenceInProgress");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T AdditionalBytesExpected() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AdditionalBytesExpected");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_AdditionalBytesExpected(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("AdditionalBytesExpected");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T ExpectedValueMin() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ExpectedValueMin");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_ExpectedValueMin(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ExpectedValueMin");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T CurrentDecodeBits() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CurrentDecodeBits");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_CurrentDecodeBits(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CurrentDecodeBits");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
