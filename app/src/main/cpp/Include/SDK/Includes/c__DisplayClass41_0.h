#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass41_0 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass41_0", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.Net.WebResponseStream */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $$4__this() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$$4__this");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Net.WebResponseStream */
		void set_$$4__this(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$$4__this");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T buffer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("buffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte[] */
		void set_buffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("buffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T offset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("offset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_offset(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("offset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T size() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("size");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_size(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("size");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> T ProcessReadb__0(BNM::IL2CPP::Il2CppObject* ct) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<ProcessRead>b__0", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ct);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ProcessReadb__1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<ProcessRead>b__1", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ProcessReadb__2() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<ProcessRead>b__2", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
