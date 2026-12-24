#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ProgressData : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ProgressData", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> T BytesSent() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BytesSent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int64 */
		void set_BytesSent(int64_t value) {
			static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("BytesSent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> T TotalBytesToSend() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TotalBytesToSend");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int64 */
		void set_TotalBytesToSend(int64_t value) {
			static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("TotalBytesToSend");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> T BytesReceived() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BytesReceived");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int64 */
		void set_BytesReceived(int64_t value) {
			static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("BytesReceived");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> T TotalBytesToReceive() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TotalBytesToReceive");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int64 */
		void set_TotalBytesToReceive(int64_t value) {
			static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("TotalBytesToReceive");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T HasUploadPhase() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HasUploadPhase");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_HasUploadPhase(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("HasUploadPhase");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Reset() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
