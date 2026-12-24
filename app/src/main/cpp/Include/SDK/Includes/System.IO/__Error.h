#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace IO {
		class __Error

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.IO", "__Error", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T EndOfFile() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndOfFile", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T FileNotOpen() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FileNotOpen", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ReaderClosed() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReaderClosed", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetDisplayablePath(BNM::Structures::Mono::String* path, bool isInvalidPath) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDisplayablePath", 2);
				return __bnm__method__(path, isInvalidPath);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WinIOError(int errorCode, BNM::Structures::Mono::String* maybeFullPath) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WinIOError", 2);
				return __bnm__method__(errorCode, maybeFullPath);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WriterClosed() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriterClosed", 0);
				return __bnm__method__();
			}
			
		};
	}
}
