#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			class RandomNumberGenerator : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Cryptography", "RandomNumberGenerator", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.Security.Cryptography.RandomNumberGenerator */
				template <typename T = System::Security::Cryptography::RandomNumberGenerator*> static T Create() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Security.Cryptography.RandomNumberGenerator */
				template <typename T = System::Security::Cryptography::RandomNumberGenerator*> static T Create_1(BNM::Structures::Mono::String* rngName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 1);
					return __bnm__method__(rngName);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose_1(bool disposing) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GetBytes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GetBytes_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int offset, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, offset, count);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GetNonZeroBytes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNonZeroBytes", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Fill(void* /*GENERICTYPE*/ data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Fill", 1);
					return __bnm__method__(data);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T FillSpan(void* /*GENERICTYPE*/ data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FillSpan", 1);
					return __bnm__method__(data);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GetBytes_2(void* /*GENERICTYPE*/ data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GetNonZeroBytes_1(void* /*GENERICTYPE*/ data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNonZeroBytes", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T GetInt32(int fromInclusive, int toExclusive) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInt32", 2);
					return __bnm__method__(fromInclusive, toExclusive);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T GetInt32_1(int toExclusive) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInt32", 1);
					return __bnm__method__(toExclusive);
				}
				
			};
		}
	}
}
