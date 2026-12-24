#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Util {
			class TokenizerShortBlock : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Util", "TokenizerShortBlock", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Int16[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_block() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_block");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int16[] */
				void set_m_block(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_block");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Util.TokenizerShortBlock */
				template <typename T = System::Security::Util::TokenizerShortBlock*> T m_next() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_next");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Util.TokenizerShortBlock */
				void set_m_next(System::Security::Util::TokenizerShortBlock* value) {
					static BNM::Field<System::Security::Util::TokenizerShortBlock*> __bnm__field__ = StaticClass().GetField("m_next");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}
