#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class SecChannelBindings : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "SecChannelBindings", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T dwInitiatorAddrType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dwInitiatorAddrType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_dwInitiatorAddrType(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("dwInitiatorAddrType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T cbInitiatorLength() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cbInitiatorLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_cbInitiatorLength(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("cbInitiatorLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T dwInitiatorOffset() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dwInitiatorOffset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_dwInitiatorOffset(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("dwInitiatorOffset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T dwAcceptorAddrType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dwAcceptorAddrType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_dwAcceptorAddrType(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("dwAcceptorAddrType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T cbAcceptorLength() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cbAcceptorLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_cbAcceptorLength(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("cbAcceptorLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T dwAcceptorOffset() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dwAcceptorOffset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_dwAcceptorOffset(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("dwAcceptorOffset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T cbApplicationDataLength() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cbApplicationDataLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_cbApplicationDataLength(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("cbApplicationDataLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T dwApplicationDataOffset() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dwApplicationDataOffset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_dwApplicationDataOffset(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("dwApplicationDataOffset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
