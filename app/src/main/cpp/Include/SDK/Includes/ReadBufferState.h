#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ReadBufferState : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ReadBufferState", BNM::Image("System.dll"));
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
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T Offset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Offset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_Offset(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Offset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T Count() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Count");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_Count(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Count");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T InitialCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InitialCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_InitialCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("InitialCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Net.HttpStreamAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Ares() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Ares");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Net.HttpStreamAsyncResult */
		void set_Ares(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Ares");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
