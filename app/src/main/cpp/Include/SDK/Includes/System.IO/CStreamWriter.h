#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace IO {
		class CStreamWriter : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.IO", "CStreamWriter", BNM::Image("mscorlib.dll"));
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
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Write(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int index, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, index, count);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Write_1(char val) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](val);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InternalWriteString(BNM::Structures::Mono::String* val) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalWriteString", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](val);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InternalWriteChar(char val) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalWriteChar", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](val);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InternalWriteChars(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int n) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalWriteChars", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, n);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Write_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* val) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](val);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Write_3(BNM::Structures::Mono::String* val) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](val);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteLine(BNM::Structures::Mono::String* val) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteLine", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](val);
			}
			
		};
	}
}
