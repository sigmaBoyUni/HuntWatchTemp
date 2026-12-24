#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Util {
			class TokenizerStringBlock : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Util", "TokenizerStringBlock", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.String[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_block() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_block");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String[] */
				void set_m_block(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_block");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Util.TokenizerStringBlock */
				template <typename T = System::Security::Util::TokenizerStringBlock*> T m_next() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_next");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Util.TokenizerStringBlock */
				void set_m_next(System::Security::Util::TokenizerStringBlock* value) {
					static BNM::Field<System::Security::Util::TokenizerStringBlock*> __bnm__field__ = StaticClass().GetField("m_next");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}
