#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class ReceiveState : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "ReceiveState", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T bufferSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bufferSize");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_bufferSize(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("bufferSize");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.ResponseDescription */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Resp() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Resp");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.ResponseDescription */
			void set_Resp(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Resp");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T ValidThrough() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ValidThrough");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_ValidThrough(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ValidThrough");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T Buffer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Buffer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte[] */
			void set_Buffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("Buffer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.CommandStream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Connection() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Connection");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.CommandStream */
			void set_Connection(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Connection");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
