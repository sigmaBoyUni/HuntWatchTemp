#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace IO {
		class CStreamReader : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.IO", "CStreamReader", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.TermInfoDriver */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T driver() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("driver");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.TermInfoDriver */
			void set_driver(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("driver");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Peek() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Peek", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Read() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Read_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** dest, int index, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dest, index, count);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ReadLine() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadLine", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ReadToEnd() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadToEnd", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
