#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Util {
			class Parser : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Util", "Parser", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Security.SecurityDocument */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _doc() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_doc");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.SecurityDocument */
				void set__doc(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_doc");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Util.Tokenizer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _t() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_t");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Util.Tokenizer */
				void set__t(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_t");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Security.SecurityElement */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetTopElement() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTopElement", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GetRequiredSizes(BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRequiredSizes", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, index);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T DetermineFormat(BNM::IL2CPP::Il2CppObject* stream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DetermineFormat", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ParseContents() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseContents", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
