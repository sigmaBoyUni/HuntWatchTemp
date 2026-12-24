#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ReceiveContext : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ReceiveContext", BNM::Image("Photon3Unity3D.dll"));
		}
		
		/* @brief Orig Type: System.Net.Sockets.Socket */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T workSocket() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("workSocket");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Net.Sockets.Socket */
		void set_workSocket(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("workSocket");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T ReceivedHeaderBytes() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ReceivedHeaderBytes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_ReceivedHeaderBytes(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ReceivedHeaderBytes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T HeaderBuffer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HeaderBuffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte[] */
		void set_HeaderBuffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("HeaderBuffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T ExpectedMessageBytes() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ExpectedMessageBytes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_ExpectedMessageBytes(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ExpectedMessageBytes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T ReceivedMessageBytes() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ReceivedMessageBytes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_ReceivedMessageBytes(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ReceivedMessageBytes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T MessageBuffer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MessageBuffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte[] */
		void set_MessageBuffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("MessageBuffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_ReadingHeader() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReadingHeader", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_ReadingMessage() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReadingMessage", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_CurrentBuffer() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentBuffer", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_CurrentOffset() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentOffset", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_CurrentExpected() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentExpected", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Reset() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
