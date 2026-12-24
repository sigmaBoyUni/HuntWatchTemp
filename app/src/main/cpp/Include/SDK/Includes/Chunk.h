#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Chunk : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Chunk", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T Bytes() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Bytes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte[] */
		void set_Bytes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("Bytes");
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
		template <typename T = int> T Read(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int size) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, size);
		}
		
	};
}
