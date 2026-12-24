#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace Cache {
			class RequestCache : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.Cache", "RequestCache", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.Char[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T LineSplits() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LineSplits");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Char[] */
				static void set_LineSplits(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("LineSplits");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _IsPrivateCache() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_IsPrivateCache");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__IsPrivateCache(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_IsPrivateCache");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _CanWrite() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_CanWrite");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__CanWrite(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_CanWrite");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}
