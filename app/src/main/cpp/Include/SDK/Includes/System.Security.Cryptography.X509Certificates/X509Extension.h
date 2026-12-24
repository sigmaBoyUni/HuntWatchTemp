#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			namespace X509Certificates {
				class X509Extension : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Security.Cryptography.X509Certificates", "X509Extension", BNM::Image("System.dll"));
					}
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T _critical() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_critical");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set__critical(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_critical");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_Critical() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Critical", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_Critical(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Critical", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T CopyFrom(BNM::IL2CPP::Il2CppObject* asnEncodedData) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyFrom", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](asnEncodedData);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T FormatUnkownData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatUnkownData", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
					}
					
				};
			}
		}
	}
}
