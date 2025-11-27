#ifndef MNIST_MODEL_H
#define MNIST_MODEL_H

#ifdef __cplusplus
extern "C" {
#endif

/* MNIST neural network model interface */
/* This header provides declarations for the auto-generated model */

/* Model input size */
#define MNIST_INPUT_SIZE 784

/* Model output size */
#define MNIST_OUTPUT_SIZE 10

/* Model inference function (to be implemented/called from mnist_model.c) */
/* Forward declaration - actual implementation in mnist_model.c */
void entry(const float tensor_input[1][784], float tensor_3[1][10]);

#ifdef __cplusplus
}
#endif

#endif /* MNIST_MODEL_H */
