#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			class ICryptoTransform
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Cryptography", "ICryptoTransform", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_InputBlockSize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InputBlockSize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_OutputBlockSize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OutputBlockSize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_CanTransformMultipleBlocks() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CanTransformMultipleBlocks", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_CanReuseTransform() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CanReuseTransform", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T TransformBlock(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* inputBuffer, int inputOffset, int inputCount, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* outputBuffer, int outputOffset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TransformBlock", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inputBuffer, inputOffset, inputCount, outputBuffer, outputOffset);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T TransformFinalBlock(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* inputBuffer, int inputOffset, int inputCount) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TransformFinalBlock", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inputBuffer, inputOffset, inputCount);
				}
				
			};
		}
	}
}
